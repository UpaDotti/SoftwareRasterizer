#pragma once
#include <cmath>

// 2つの float が許容誤差の中で等しいか確かめる
inline bool is_nearly_equal(float actual, float expected)
{
    const float tolerance = 1e-5f;
    return std::fabs(actual - expected) <= tolerance;
}