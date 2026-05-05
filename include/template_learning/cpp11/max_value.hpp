#pragma once

namespace template_learning {
namespace cpp11 {

template <typename T>
T max_value(T lhs, T rhs) {
  return lhs < rhs ? rhs : lhs;
}

}  // namespace cpp11
}  // namespace template_learning
