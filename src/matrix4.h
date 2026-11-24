#pragma once
#include "vector4.h"

// 4 x 4 の行列
struct Matrix4
{
    float elements[4][4];
};

// 単位行列
Matrix4 identity();

// 行列乗算
Vector4 multiply(const Matrix4 &matrix, const Vector4 &vector);