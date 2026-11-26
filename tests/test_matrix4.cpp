#include "matrix4.h"
#include "test_utils.h"

int main()
{
    // 計算
    Vector4 multiply_result = multiply(identity(), Vector4{1, 2, 3, 1});
    Vector4 translation_result = multiply(translation(Vector3{5, 0, 0}), Vector4{1, 2, 3, 1});
    Vector4 translation_direction_result = multiply(translation(Vector3{5, 0, 0}), Vector4{1, 2, 3, 0});

    // 期待値
    Vector4 multiply_expected = {1, 2, 3, 1};
    Vector4 translation_expected = {6, 2, 3, 1};
    Vector4 translation_direction_expected = {1, 2, 3, 0};

    // チェック
    bool multiply_x = is_nearly_equal(multiply_result.x, multiply_expected.x);
    bool multiply_y = is_nearly_equal(multiply_result.y, multiply_expected.y);
    bool multiply_z = is_nearly_equal(multiply_result.z, multiply_expected.z);
    bool multiply_w = is_nearly_equal(multiply_result.w, multiply_expected.w);
    bool translation_x = is_nearly_equal(translation_result.x, translation_expected.x);
    bool translation_y = is_nearly_equal(translation_result.y, translation_expected.y);
    bool translation_z = is_nearly_equal(translation_result.z, translation_expected.z);
    bool translation_w = is_nearly_equal(translation_result.w, translation_expected.w);
    bool translation_direction_x = is_nearly_equal(translation_direction_result.x, translation_direction_expected.x);
    bool translation_direction_y = is_nearly_equal(translation_direction_result.y, translation_direction_expected.y);
    bool translation_direction_z = is_nearly_equal(translation_direction_result.z, translation_direction_expected.z);
    bool translation_direction_w = is_nearly_equal(translation_direction_result.w, translation_direction_expected.w);

    if (!(multiply_x && multiply_y && multiply_z && multiply_w))
    {
        return 1;
    }
    if (!(translation_x && translation_y && translation_z && translation_w))
    {
        return 2;
    }
    if (!(translation_direction_x && translation_direction_y && translation_direction_z && translation_direction_w))
    {
        return 3;
    }
    else
    {
        return 0;
    }
}