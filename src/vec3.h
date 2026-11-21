#pragma once

// 三次元ベクトル
struct Vec3
{
    float x;
    float y;
    float z;
};

// ベクトル合成
Vec3 add(const Vec3 &left, const Vec3 &right);