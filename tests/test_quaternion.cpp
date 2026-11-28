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

    // 期待値（手計算）
    Quaternion axis_angle_expected = {0, 0.7071068f, 0, 0.7071068f};
    Quaternion multiply_y_expected = {0, 1, 0, 0};
    Quaternion multiply_x_expected = {1, 0, 0, 0};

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
    else
    {
        return 0;
    }
}
