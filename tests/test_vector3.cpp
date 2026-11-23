#include <cmath>
#include "vector3.h"

// 2つの float が許容誤差の中で等しいか確かめる
bool is_nearly_equal(float actual, float expected)
{
    const float tolerance = 1e-5f;
    return std::fabs(actual - expected) <= tolerance;
}

int main()
{
    Vector3 a = {1, 2, 3};
    Vector3 b = {4, 5, 6};
    Vector3 c = {3, 4, 0};
    Vector3 zero = {0, 0, 0};

    // 計算
    Vector3 add_result = add(a, b);
    Vector3 subtract_result = subtract(a, b);
    Vector3 scale_result = scale(a, 2.0f);
    float dot_result = dot(a, b);
    Vector3 cross_result = cross(a, b);
    float length_result = length(c);
    Vector3 normalize_result = normalize(c);
    Vector3 normalize_zero_result = normalize(zero);

    // 期待値は手計算
    Vector3 add_expected = {5, 7, 9};
    Vector3 subtract_expected = {-3, -3, -3};
    Vector3 scale_expected = {2, 4, 6};
    float dot_expected = 32.0f;
    Vector3 cross_expected = {-3, 6, -3};
    float length_expected = 5.0f;
    Vector3 normalize_expected = {0.6f, 0.8f, 0.0f};
    Vector3 normalize_zero_expected = {0.0f, 0.0f, 0.0f};

    // Vector3 の計算が手計算どおりか確認
    bool add_x = is_nearly_equal(add_result.x, add_expected.x);
    bool add_y = is_nearly_equal(add_result.y, add_expected.y);
    bool add_z = is_nearly_equal(add_result.z, add_expected.z);
    bool subtract_x = is_nearly_equal(subtract_result.x, subtract_expected.x);
    bool subtract_y = is_nearly_equal(subtract_result.y, subtract_expected.y);
    bool subtract_z = is_nearly_equal(subtract_result.z, subtract_expected.z);
    bool scale_x = is_nearly_equal(scale_result.x, scale_expected.x);
    bool scale_y = is_nearly_equal(scale_result.y, scale_expected.y);
    bool scale_z = is_nearly_equal(scale_result.z, scale_expected.z);
    bool dot_matches = is_nearly_equal(dot_result, dot_expected);
    bool cross_x = is_nearly_equal(cross_result.x, cross_expected.x);
    bool cross_y = is_nearly_equal(cross_result.y, cross_expected.y);
    bool cross_z = is_nearly_equal(cross_result.z, cross_expected.z);
    bool length_matches = is_nearly_equal(length_result, length_expected);
    bool normalize_x = is_nearly_equal(normalize_result.x, normalize_expected.x);
    bool normalize_y = is_nearly_equal(normalize_result.y, normalize_expected.y);
    bool normalize_z = is_nearly_equal(normalize_result.z, normalize_expected.z);
    bool normalize_zero_x = is_nearly_equal(normalize_zero_result.x, normalize_zero_expected.x);
    bool normalize_zero_y = is_nearly_equal(normalize_zero_result.y, normalize_zero_expected.y);
    bool normalize_zero_z = is_nearly_equal(normalize_zero_result.z, normalize_zero_expected.z);

    if (!(add_x && add_y && add_z))
    {
        return 1;
    }
    else if (!(subtract_x && subtract_y && subtract_z))
    {
        return 2;
    }
    else if (!(scale_x && scale_y && scale_z))
    {
        return 3;
    }
    else if (!dot_matches)
    {
        return 4;
    }
    else if (!(cross_x && cross_y && cross_z))
    {
        return 5;
    }
    else if (!length_matches)
    {
        return 6;
    }
    else if (!(normalize_x && normalize_y && normalize_z))
    {
        return 7;
    }
    else if (!(normalize_zero_x && normalize_zero_y && normalize_zero_z))
    {
        return 8;
    }
    else
    {
        return 0;
    }
}
