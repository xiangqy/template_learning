#pragma once

#include <cstddef>

namespace template_learning {
namespace cpp11 {

template <typename T, std::size_t N>
class StaticArray {
public:
    std::size_t size() const
    {
        return N;
    }

    T& operator[](std::size_t index)
    {
        return data_[index];
    }

    const T& operator[](std::size_t index) const
    {
        return data_[index];
    }

private:
    T data_[N] = {};
};

} // namespace cpp11
} // namespace template_learning
