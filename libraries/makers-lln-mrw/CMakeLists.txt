add_library(makers-lln-mrw INTERFACE)

target_include_directories(makers-lln-mrw INTERFACE
        "${CMAKE_CURRENT_SOURCE_DIR}/src"
)

target_compile_features(makers-lln-mrw INTERFACE
        cxx_std_11
)