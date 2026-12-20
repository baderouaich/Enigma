include(FetchContent)

message(CHECK_START "Fetching CryptoPP")

# Must be CACHE variables so subproject option() commands respect them
set(CRYPTOPP_INSTALL OFF CACHE BOOL "" FORCE)
set(CRYPTOPP_BUILD_TESTING OFF CACHE BOOL "" FORCE)
set(CRYPTOPP_BUILD_DOCUMENTATION OFF CACHE BOOL "" FORCE)
set(CRYPTOPP_USE_MASTER_BRANCH OFF CACHE BOOL "" FORCE)
# set(CRYPTOPP_DISABLE_ASM ON CACHE BOOL "" FORCE) # Uncomment if hitting cryptopp#1222

FetchContent_Declare(cryptopp-modern
        GIT_REPOSITORY "https://github.com/cryptopp-modern/cryptopp-modern"
        GIT_TAG        "2026.12.0"
        GIT_SHALLOW    TRUE
        GIT_PROGRESS   TRUE
        EXCLUDE_FROM_ALL
        SYSTEM # Suppresses third-party compiler warnings in your build
)
FetchContent_MakeAvailable(cryptopp-modern)

# Use the modern namespaced target provided by abdes/cryptopp-cmake
set(CRYPTOPP cryptopp::cryptopp)
#if(${CRYPTOPP}_POPULATED)
#    # Build shared or static library
#    set(BUILD_SHARED_CRYPTOPP_OLD ${BUILD_SHARED})
#    set(BUILD_SHARED OFF CACHE INTERNAL "Build CryptoPP SHARED libraries")
#    message("Build CryptoPP shared lib is set to: ${BUILD_SHARED}")
#    if(${BUILD_SHARED} STREQUAL "ON")
#        set(CRYPTOPP "cryptopp-shared")
#    else ()
#        set(CRYPTOPP "cryptopp-static")
#    endif()
#    set(BUILD_SHARED ${BUILD_SHARED_CRYPTOPP_OLD} CACHE BOOL "Type of libraries to build" FORCE)
#endif()

# Enable CryptoPP::Weak::* (MD2, MD4, MD5, etc.) on the underlying target
target_compile_definitions(cryptopp PUBLIC CRYPTOPP_ENABLE_NAMESPACE_WEAK=1)

message(CHECK_PASS "done")
