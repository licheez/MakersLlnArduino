cmake_minimum_required(VERSION 3.20)

find_program(ARDUINO_CLI NAMES arduino-cli REQUIRED)

include(cmake/arduino-avr.cmake)

project(MakersLlnArduino LANGUAGES CXX)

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

add_subdirectory(libraries/makers-lln-mrw)
add_subdirectory(libraries/makers-lln-buzzer)