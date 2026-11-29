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

// クォータニオンの積
Quaternion multiply(const Quaternion &left, const Quaternion &right)
{
    float x = left.w * right.x + left.x * right.w + left.y * right.z - left.z * right.y;
    float y = left.w * right.y + left.y * right.w + left.z * right.x - left.x * right.z;
    float z = left.w * right.z + left.z * right.w + left.x * right.y - left.y * right.x;
    float w = left.w * right.w - left.x * right.x - left.y * right.y - left.z * right.z;

    return Quaternion{x, y, z, w};
}

// 逆向きの回転
Quaternion conjugate(const Quaternion &rotation)
{
    return Quaternion{-rotation.x, -rotation.y, -rotation.z, rotation.w};
}

// ベクトルを回す
Vector3 rotate(const Quaternion &rotation, const Vector3 &vector)
{
    Quaternion vector_quaternion = Quaternion{vector.x, vector.y, vector.z, 0};
    Quaternion inverse_rotation = conjugate(rotation);

    Quaternion half_result = multiply(rotation, vector_quaternion);
    Quaternion rotated_quaternion = multiply(half_result, inverse_rotation);
    return Vector3{rotated_quaternion.x, rotated_quaternion.y, rotated_quaternion.z};
}