add_executable(makers-lln-mrw-unit-tests
        MethodResultBaseTests.cpp
        MethodResultTests.cpp
        SeverityEnuTests.cpp
)

target_link_libraries(makers-lln-mrw-unit-tests PRIVATE
        makers-lln-mrw
        GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(makers-lln-mrw-unit-tests)