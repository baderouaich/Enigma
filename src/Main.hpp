#pragma once
#include <Enigma.hpp>

NS_ENIGMA_BEGIN

static void SignalHandler(int sig);

static void setupSignalHandler() {
  // Handle abnormal exists to normally end program and release resources gracefully
  std::signal(SIGABRT, SignalHandler); // Abnormal termination triggered by abort call
  std::signal(SIGFPE, SignalHandler);  // Floating point exception
  std::signal(SIGILL, SignalHandler);  // Illegal instruction - invalid function image
  std::signal(SIGINT, SignalHandler);  // Interrupt e.g console CTRL+C
  std::signal(SIGSEGV, SignalHandler); // Segment violation (nullptr read access violation exception...)
  std::signal(SIGTERM, SignalHandler); // Software termination signal from kill
#if defined(ENIGMA_PLATFORM_WINDOWS)
  std::signal(SIGBREAK, SignalHandler); // On Windows, a click on console window close button will raise SIGBREAK
#endif
}

/**
*	Handles exit signals to release program resources gracefully
*/
static void SignalHandler(int sig) {
  const auto stringify_signal = [sig]() noexcept -> const char * {

#define RET_STR(s, desc) \
  case s:                \
    return #s ": " desc
    switch (sig) {
      default:
        return "<unknown signal>";
        RET_STR(SIGABRT, "Abnormal termination triggered by abort call");
        RET_STR(SIGFPE, "Floating point exception");
        RET_STR(SIGILL, "Illegal instruction");
        RET_STR(SIGINT, "Interrupt");
        RET_STR(SIGSEGV, "Segment violation");
        RET_STR(SIGTERM, "Software termination signal from kill");
#if defined(ENIGMA_PLATFORM_WINDOWS)
        RET_STR(SIGBREAK, "Ctrl-Break sequence");
#endif

#undef RET_STR
    }
  };

  if (Enigma::Logger::getLogger()) {
    ENIGMA_INFO("Signal handler invoked due abnormal exit with signal: {} ({})", sig, stringify_signal());
    ENIGMA_INFO("Exiting gracefully...");
  }

  /** Note:
   * When a signal is raised, destructors will not be called..
   * sadly we must cleanup manually in this case
   */
  if (const auto& app = Enigma::Application::getInstance()) app->~Application();
  if (Enigma::Database::getStorage()) Enigma::Database::shutdown();
  if (Enigma::Logger::getLogger()) Enigma::Logger::shutdown();

  // Terminate the program with STATUS without calling any of the (equiv to _exit but standardized)
  std::_Exit(EXIT_SUCCESS);
}

NS_ENIGMA_END