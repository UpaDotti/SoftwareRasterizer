#include "vector3.h"

// ベクトルの合成
Vector3 add(const Vector3 &left, const Vector3 &right)
{
    return Vector3{left.x + right.x, left.y + right.y, left.z + right.z};
}

// ベクトルの差
Vector3 subtract(const Vector3 &left, const Vector3 &right)
{
    return Vector3{left.x - right.x, left.y - right.y, left.z - right.z};
}

// ベクトルのスカラー倍
Vector3 scale(const Vector3 &vector, float factor)
{
    return Vector3{vector.x * factor, vector.y * factor, vector.z * factor};
}

// ベクトルの内積
float dot(const Vector3 &left, const Vector3 &right)
{
    return left.x * right.x + left.y * right.y + left.z * right.z;
}

// ベクトルの外積
Vector3 cross(const Vector3 &left, const Vector3 &right)
{
    return Vector3{
        left.y * right.z - left.z * right.y,
        left.z * right.x - left.x * right.z,
        left.x * right.y - left.y * right.x};
}