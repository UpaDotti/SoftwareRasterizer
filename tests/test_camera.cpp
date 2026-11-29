#include "camera.h"
#include "matrix4.h"
#include "vector3.h"
#include "vector4.h"
#include "test_utils.h"

int main()
{
    // 計算
    // 正面: (0, 0, -5) から原点を見る
    Matrix4 front_view = look_at(Vector3{0, 0, -5}, Vector3{0, 0, 0}, Vector3{0, 1, 0});
    Vector4 front_result = multiply(front_view, Vector4{0, 0, 0, 1});

    // 横向き: 原点から +X を見る
    Matrix4 side_view = look_at(Vector3{0, 0, 0}, Vector3{1, 0, 0}, Vector3{0, 1, 0});
    Vector4 side_result = multiply(side_view, Vector4{3, 0, -2, 1});

    // 期待値
    // 手計算: 原点はカメラの前に 5
    Vector4 front_expected = {0, 0, 5, 1};
    // 手計算: forward = (1, 0, 0), right = (0, 0, -1), newUp = (0, 1, 0)
    //         右 = dot(right, p) = 2, 上 = 0, 前 = dot(forward, p) = 3
    Vector4 side_expected = {2, 0, 3, 1};

    // チェック
    if (!is_nearly_equal(front_result, front_expected))
    {
        return 1;
    }
    else if (!is_nearly_equal(side_result, side_expected))
    {
        return 2;
    }
    else
    {
        return 0;
    }
}
