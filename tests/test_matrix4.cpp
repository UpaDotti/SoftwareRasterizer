#include "matrix4.h"
#include "test_utils.h"

int main()
{
    // 計算
    Vector4 multiply_result = multiply(identity(), Vector4{1, 2, 3, 1});

    // 期待値
    Vector4 multiply_expected = {1, 2, 3, 1};

    // チェック
    bool multiply_x = is_nearly_equal(multiply_result.x, multiply_expected.x);
    bool multiply_y = is_nearly_equal(multiply_result.y, multiply_expected.y);
    bool multiply_z = is_nearly_equal(multiply_result.z, multiply_expected.z);
    bool multiply_w = is_nearly_equal(multiply_result.w, multiply_expected.w);

    if (!(multiply_x && multiply_y && multiply_z && multiply_w))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}