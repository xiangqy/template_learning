#include <string>

#include <gtest/gtest.h>

#include "template_learning/cpp11/max_value.hpp"
#include "template_learning/cpp11/static_array.hpp"

namespace {

TEST(Cpp11FunctionTemplateTest, MaxValueWorksWithNumbers) {
  EXPECT_EQ(7, template_learning::cpp11::max_value(3, 7));
  EXPECT_DOUBLE_EQ(2.5, template_learning::cpp11::max_value(2.5, 1.25));
}

TEST(Cpp11FunctionTemplateTest, MaxValueWorksWithStrings) {
  EXPECT_EQ(std::string("template"),
            template_learning::cpp11::max_value(std::string("cpp"),
                                                std::string("template")));
}

TEST(Cpp11ClassTemplateTest, StaticArrayStoresValues) {
  template_learning::cpp11::StaticArray<int, 3> values;

  values[0] = 10;
  values[1] = 20;
  values[2] = 30;

  EXPECT_EQ(3u, values.size());
  EXPECT_EQ(10, values[0]);
  EXPECT_EQ(20, values[1]);
  EXPECT_EQ(30, values[2]);
}

} // namespace
