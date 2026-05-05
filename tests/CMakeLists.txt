add_executable(template_learning_tests
    cpp11_basic_tests.cpp
)

target_link_libraries(template_learning_tests
    PRIVATE
        template_learning
        GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(template_learning_tests)
