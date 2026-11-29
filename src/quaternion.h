#pragma once
#include "vector3.h"

// クォータニオン
struct Quaternion
{
    float x;
    float y;
    float z;
    float w;
};

// 軸と角度（ラジアン）から作る
Quaternion axis_angle(const Vector3 &axis, float angle);

// クォータニオンの積
Quaternion multiply(const Quaternion &left, const Quaternion &right);

// 逆向きの回転
Quaternion conjugate(const Quaternion &rotation);

// ベクトルを回す
Vector3 rotate(const Quaternion &rotation, const Vector3 &vector);