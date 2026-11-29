#include "quaternion.h"
#include "test_utils.h"

int main()
{
    // 計算
    Quaternion axis_angle_result = axis_angle(Vector3{0, 1, 0}, 1.5707963f);
    Quaternion y90 = axis_angle(Vector3{0, 1, 0}, 1.5707963f);
    Quaternion x90 = axis_angle(Vector3{1, 0, 0}, 1.5707963f);
    Quaternion multiply_y_result = multiply(y90, y90);
    Quaternion multiply_x_result = multiply(x90, x90);
    Vector3 rotate_right_result = rotate(y90, Vector3{1, 0, 0});
    Vector3 rotate_axis_result = rotate(y90, Vector3{0, 1, 0});

    // 期待値（手計算）
    Quaternion axis_angle_expected = {0, 0.7071068f, 0, 0.7071068f};
    Quaternion multiply_y_expected = {0, 1, 0, 0};
    Quaternion multiply_x_expected = {1, 0, 0, 0};
    Vector3 rotate_right_expected = {0, 0, -1};
    Vector3 rotate_axis_expected = {0, 1, 0};

    // チェック
    if (!is_nearly_equal(axis_angle_result, axis_angle_expected))
    {
        return 1;
    }
    if (!is_nearly_equal(multiply_y_result, multiply_y_expected))
    {
        return 2;
    }
    if (!is_nearly_equal(multiply_x_result, multiply_x_expected))
    {
        return 3;
    }
    if (!is_nearly_equal(rotate_right_result, rotate_right_expected))
    {
        return 4;
    }
    if (!is_nearly_equal(rotate_axis_result, rotate_axis_expected))
    {
        return 5;
    }
    else
    {
        return 0;
    }
}
