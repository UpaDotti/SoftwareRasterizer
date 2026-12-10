#include <iostream>
#include "image.h"
#include "vector3.h"
#include "rasterizer.h"
#include "ppm.h"

int main()
{
    // 200×200 の黒い画像を作る
    Image image(200, 200);

    // 画面の座標で三角形を決める
    Vector3 top = {100, 20, 0};
    Vector3 bottom_right = {180, 180, 0};
    Vector3 bottom_left = {20, 180, 0};

    // 赤で塗る
    Color red = {255, 0, 0};
    fill_triangle(image, top, bottom_right, bottom_left, red);

    // ファイルに保存する。失敗したら知らせて終わる
    if (!save_ppm(image, "triangle.ppm"))
    {
        std::cerr << "triangle.ppm を保存できませんでした\n";
        return 1;
    }

    std::cout << "triangle.ppm を保存しました\n";
    return 0;
}