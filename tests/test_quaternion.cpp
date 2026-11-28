#include "quaternion.h"
#include "test_utils.h"

int main()
{
    // 計算
    Quaternion axis_angle_result = axis_angle(Vector3{0, 1, 0}, 1.5707963f);

    // 期待値（手計算）
    Quaternion axis_angle_expected = {0, 0.7071068f, 0, 0.7071068f};

    // チェック
    if (!is_nearly_equal(axis_angle_result, axis_angle_expected))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
