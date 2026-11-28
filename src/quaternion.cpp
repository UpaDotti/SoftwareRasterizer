#include <cmath>
#include "vector3.h"
#include "quaternion.h"

// 軸と角度（ラジアン）から作る
Quaternion axis_angle(const Vector3 &axis, float angle)
{
    float half_angle = angle / 2;
    float half_sin = std::sin(half_angle);

    float x = axis.x * half_sin;
    float y = axis.y * half_sin;
    float z = axis.z * half_sin;
    float w = std::cos(half_angle);

    return Quaternion{x, y, z, w};
}