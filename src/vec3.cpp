#include "vec3.h"

// ベクトルの合成
Vec3 add(const Vec3 &left, const Vec3 &right)
{
    return Vec3{left.x + right.x, left.y + right.y, left.z + right.z};
}

// ベクトルの差
Vec3 subtract(const Vec3 &left, const Vec3 &right)
{
    return Vec3{left.x - right.x, left.y - right.y, left.z - right.z};
}

// ベクトルのスカラー倍
Vec3 scale(const Vec3 &vector, float factor)
{
    return Vec3{vector.x * factor, vector.y * factor, vector.z * factor};
}

// ベクトルの内積
float dot(const Vec3 &left, const Vec3 &right)
{
    return left.x * right.x + left.y * right.y + left.z * right.z;
}

// ベクトルの外積
Vec3 cross(const Vec3 &left, const Vec3 &right)
{
    return Vec3{
        left.y * right.z - left.z * right.y,
        left.z * right.x - left.x * right.z,
        left.x * right.y - left.y * right.x};
}