cmake_minimum_required(VERSION 3.20)

option(MAKERS_LLN_NATIVE_TESTS
        "Build native unit tests" OFF)

if(NOT MAKERS_LLN_NATIVE_TESTS)
    find_program(ARDUINO_CLI NAMES arduino-cli REQUIRED)
    include(cmake/arduino-avr.cmake)
endif()

project(MakersLlnArduino LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(libraries/makers-lln-mrw)

if(MAKERS_LLN_NATIVE_TESTS)

    # Unit testing framework
    include(FetchContent)

    FetchContent_Declare(
            googletest
            GIT_REPOSITORY https://github.com/google/googletest.git
            GIT_TAG release-1.12.1
    )

    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

    FetchContent_MakeAvailable(googletest)

    enable_testing()

    # Unit test projects
    add_subdirectory(
            libraries/makers-lln-mrw/tests/unit-tests
    )

else()

    # Arduino framework
    add_library(arduino-framework INTERFACE)

    target_include_directories(arduino-framework INTERFACE
            "${ARDUINO_CORE}"
            "${ARDUINO_VARIANT}"
    )

    target_compile_definitions(arduino-framework INTERFACE
            ARDUINO=${ARDUINO_VERSION}
            ARDUINO_ARCH_AVR
            ARDUINO_${ARDUINO_BOARD}
            F_CPU=${ARDUINO_F_CPU}
    )

    # Arduino libraries
    add_subdirectory(libraries/makers-lln-buzzer)

endif()