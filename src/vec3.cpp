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