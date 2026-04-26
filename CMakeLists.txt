cmake_minimum_required(VERSION 3.28)
project(TestProject)

# Set the standard globally
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF) # Set to ON if you want compiler-specific extensions (e.g., gnu++23)

include(FetchContent)
set(CPR_CURL_USE_LIBPSL OFF CACHE BOOL "" FORCE)
set(CPR_USE_SYSTEM_LIB_PSL ON CACHE BOOL "" FORCE)
FetchContent_Declare(
  cpr
  GIT_REPOSITORY https://github.com/libcpr/cpr.git
  GIT_TAG 99f140d222152fa7332b0ae433ad899086ece3fd) # Replace with your desired git commit from: https://github.com/libcpr/cpr/releases

FetchContent_Declare(
  spdlog
  GIT_REPOSITORY https://github.com/gabime/spdlog.git
  GIT_TAG v1.15.3
)

FetchContent_Declare(
  nlohmann_json
  GIT_REPOSITORY https://github.com/nlohmann/json.git
  GIT_TAG v3.11.3
)

FetchContent_MakeAvailable(cpr spdlog nlohmann_json)

add_executable(app)

target_sources(app
  PRIVATE
    src/main.cpp
    src/BtcArbDriver.cpp
)

target_link_libraries(app
  PRIVATE
    cpr::cpr
    spdlog::spdlog
    nlohmann_json::nlohmann_json
)
