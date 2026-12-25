cmake_minimum_required(VERSION 3.23)

project(Ashenwild VERSION 0.1.0 DESCRIPTION "A native C++ open-world survival adventure" LANGUAGES CXX)

include(FetchContent)
include(CTest)

option(ASHENWILD_FETCH_JOLT "Fetch and build Jolt Physics" ON)
option(ASHENWILD_BUILD_TESTS "Build ASHENWILD automated tests" ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(ASHENWILD_FETCH_JOLT)
    set(TARGET_HELLO_WORLD OFF CACHE BOOL "" FORCE)
    set(TARGET_SAMPLES OFF CACHE BOOL "" FORCE)
    set(TARGET_VIEWER OFF CACHE BOOL "" FORCE)
    set(TARGET_UNIT_TESTS OFF CACHE BOOL "" FORCE)
    set(INTERPROCEDURAL_OPTIMIZATION OFF CACHE BOOL "" FORCE)

    FetchContent_Declare(
        JoltPhysics
        GIT_REPOSITORY https://github.com/jrouwe/JoltPhysics.git
        GIT_TAG v5.3.0
        GIT_SHALLOW TRUE
        SOURCE_SUBDIR Build
    )
    FetchContent_MakeAvailable(JoltPhysics)
endif()

add_library(ashenwild_gameplay
    Game/Source/Gameplay/PlayerState.cpp
    Game/Source/World/WorldClock.cpp
)
target_include_directories(ashenwild_gameplay PUBLIC Game/Source)
target_compile_features(ashenwild_gameplay PUBLIC cxx_std_17)

add_executable(ashenwild Game/Source/main.cpp)
target_link_libraries(ashenwild PRIVATE ashenwild_gameplay)
target_compile_features(ashenwild PRIVATE cxx_std_17)

if(TARGET Jolt)
    target_link_libraries(ashenwild PRIVATE Jolt)
    target_compile_definitions(ashenwild PRIVATE ASHENWILD_WITH_JOLT=1)
else()
    message(FATAL_ERROR "Jolt target was not created. Check Jolt FetchContent configuration.")
endif()

if(APPLE)
    target_compile_definitions(ashenwild PRIVATE ASHENWILD_PLATFORM_MACOS=1)
endif()

if(ASHENWILD_BUILD_TESTS)
    enable_testing()
    add_executable(ashenwild_gameplay_tests Tests/GameplayTests.cpp)
    target_link_libraries(ashenwild_gameplay_tests PRIVATE ashenwild_gameplay)
    add_test(NAME gameplay_and_world_clock COMMAND ashenwild_gameplay_tests)
endif()
