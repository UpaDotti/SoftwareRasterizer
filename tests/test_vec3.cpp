#include <cmath>
#include "vec3.h"

// 2つの float が許容誤差の中で等しいか確かめる
bool isNearlyEqual(float actual, float expected)
{
    const float tolerance = 1e-5f;
    return std::fabs(actual - expected) <= tolerance;
}

// (1,2,3) と (4,6,7) を足すと (5,8,10) になるか確認
int main()
{
    Vec3 a = {1, 2, 3};
    Vec3 b = {4, 6, 7};

    // 期待値は手計算: 1+4, 2+6, 3+7
    Vec3 expected = {5, 8, 10};

    Vec3 result = add(a, b);

    // 実際の値を先、期待値を後に渡して成分ごとに比べる
    bool x = isNearlyEqual(result.x, expected.x);
    bool y = isNearlyEqual(result.y, expected.y);
    bool z = isNearlyEqual(result.z, expected.z);

    if (x && y && z)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}
