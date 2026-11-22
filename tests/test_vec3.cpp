#include <cmath>
#include "vec3.h"

// 2つの float が許容誤差の中で等しいか確かめる
bool isNearlyEqual(float actual, float expected)
{
    const float tolerance = 1e-5f;
    return std::fabs(actual - expected) <= tolerance;
}

int main()
{
    Vec3 a = {1, 2, 3};
    Vec3 b = {4, 5, 6};

    // 期待値は手計算: 1+4, 2+5, 3+6
    Vec3 addExpected = {5, 7, 9};

    // 期待値は手計算: 1-4, 2-5, 3-6
    Vec3 subtractExpected = {-3, -3, -3};

    // 計算
    Vec3 addResult = add(a, b);
    Vec3 subtractResult = subtract(a, b);

    // Vec3 の足し算と引き算が手計算どおりか確認
    bool addx = isNearlyEqual(addResult.x, addExpected.x);
    bool addy = isNearlyEqual(addResult.y, addExpected.y);
    bool addz = isNearlyEqual(addResult.z, addExpected.z);
    bool subtractx = isNearlyEqual(subtractResult.x, subtractExpected.x);
    bool subtracty = isNearlyEqual(subtractResult.y, subtractExpected.y);
    bool subtractz = isNearlyEqual(subtractResult.z, subtractExpected.z);

    if (!(addx && addy && addz))
    {
        return 1;
    }
    else if (!(subtractx && subtracty && subtractz))
    {
        return 2;
    }
    else
    {
        return 0;
    }
}
