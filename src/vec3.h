#pragma once

// 三次元ベクトル
struct Vec3
{
    float x;
    float y;
    float z;
};

// ベクトルの合成
Vec3 add(const Vec3 &left, const Vec3 &right);

// ベクトルの差
Vec3 subtract(const Vec3 &left, const Vec3 &right);