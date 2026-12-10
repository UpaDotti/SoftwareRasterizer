#pragma once
#include "vector3.h"
#include "matrix4.h"

// NDCの点を、画面の画素の位置に変える
Vector3 ndc_to_screen(const Vector3 &ndc, int width, int height);

// ワールドの点を、カメラと投影の行列で画面の画素の位置に変える
Vector3 project_to_screen(const Vector3 &world_point, const Matrix4 &view, const Matrix4 &projection, int width, int height);