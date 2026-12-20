#include <pch.hpp>
#include <Main.hpp>

int main(int argc, char *argv[]) {
  if (argc > 1 && (!std::strcmp(argv[1], "--version") || !std::strcmp(argv[1], "-v"))) {
    std::cout << ENIGMA_VERSION << std::endl;
    return EXIT_SUCCESS;
  }

  Enigma::setupSignalHandler();

  Enigma::Logger::initialize();
  Enigma::Database::initialize();

  std::int32_t exitCode = -1;
  try {
    Enigma::Application app{};
    app.Run();
    exitCode = EXIT_SUCCESS;
  } catch (const std::exception& e) {
    ENIGMA_CRITICAL("{}", e.what());
    exitCode = EXIT_FAILURE;
  } catch (...) {
    ENIGMA_CRITICAL("Unknown Error");
    exitCode = EXIT_FAILURE;
  }

  Enigma::Database::shutdown();
  Enigma::Logger::shutdown();

  return exitCode;
}

/**
*	Windows Entry Point (for Release mode)
*	Note: even when using WinMain, release & dist are built as ConsoleApp so CLI will work properly.
*/
#if defined(ENIGMA_PLATFORM_WINDOWS) && defined(ENIGMA_RELEASE)

int WINAPI WinMain(
  [[maybe_unused]] _In_ HINSTANCE instance,
  [[maybe_unused]] _In_opt_ HINSTANCE prev_instance,
  [[maybe_unused]] _In_ LPSTR cmd_line,
  [[maybe_unused]] _In_ int cmd_show) {
  return ::main(__argc, __argv);
}

#endif
