add_library(makers-lln-buzzer STATIC EXCLUDE_FROM_ALL
        src/MakersLlnBuzzer.h
        src/MakersLlnBuzzer.cpp
)

target_link_libraries(makers-lln-buzzer
        PRIVATE arduino-framework
)

target_include_directories(makers-lln-buzzer PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/src"
)