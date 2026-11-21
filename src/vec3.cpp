#include "vec3.h"

// ベクトル合成
Vec3 add(const Vec3 &left, const Vec3 &right)
{
    return Vec3{left.x + right.x, left.y + right.y, left.z + right.z};
}