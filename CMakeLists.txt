cmake_minimum_required(VERSION 3.14)

# Set the project name and version
project(Scheduler VERSION 1.0)

# Specify the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Add scheduler executable - includes all files from src/scheduler
file(GLOB SCHEDULER_SOURCES "src/scheduler/*.cpp" "src/scheduler/*.h" "src/scheduler/*.hpp")
add_executable(scheduler src/main.cpp ${SCHEDULER_SOURCES})
target_include_directories(scheduler PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/src/scheduler)

# --- GoogleTest ---
include(FetchContent)
FetchContent_Declare(
	googletest
	URL https://github.com/google/googletest/archive/refs/tags/release-1.12.1.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

# Scheduler executable tests
add_executable(test_scheduler tests/test_scheduler.cpp)
target_link_libraries(test_scheduler PRIVATE GTest::gtest_main)
add_test(NAME scheduler_test COMMAND test_scheduler WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR})

