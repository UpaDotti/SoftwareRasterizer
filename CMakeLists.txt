# ===== プロジェクト設定 =====

# 使用する最低バージョン
cmake_minimum_required(VERSION 3.20)

# プロジェクト名と使用する言語
project(SoftwareRasterizer LANGUAGES CXX)

# c++ の規格
set(CMAKE_CXX_STANDARD 17)

# Visual Studio の時は UTF-8 として読ませる
if(MSVC)
    add_compile_options(/utf-8)
endif()



# ===== ビルド =====

# コードをライブラリにまとめる
add_library(math_utils src/math_utils.cpp src/vector3.cpp src/matrix4.cpp src/quaternion.cpp src/camera.cpp src/image.cpp src/ppm.cpp src/rasterizer.cpp src/projection.cpp)

# ヘッダーを簡単に見つけられるようにする
target_include_directories(math_utils PUBLIC src)

# 三角形を描いて PPM に保存するプログラムを作る
add_executable(rasterizer src/main.cpp)
target_link_libraries(rasterizer PRIVATE math_utils)

# テスト用のプログラムを作る
add_executable(test_math_utils tests/test_math_utils.cpp)
add_executable(test_vector3 tests/test_vector3.cpp)
add_executable(test_matrix4 tests/test_matrix4.cpp)
add_executable(test_quaternion tests/test_quaternion.cpp)
add_executable(test_camera tests/test_camera.cpp)
add_executable(test_image tests/test_image.cpp)
add_executable(test_ppm tests/test_ppm.cpp)
add_executable(test_rasterizer tests/test_rasterizer.cpp)
add_executable(test_projection tests/test_projection.cpp)

# ライブラリと繋ぐ
target_link_libraries(test_math_utils PRIVATE math_utils)
target_link_libraries(test_vector3 PRIVATE math_utils)
target_link_libraries(test_matrix4 PRIVATE math_utils)
target_link_libraries(test_quaternion PRIVATE math_utils)
target_link_libraries(test_camera PRIVATE math_utils)
target_link_libraries(test_image PRIVATE math_utils)
target_link_libraries(test_ppm PRIVATE math_utils)
target_link_libraries(test_rasterizer PRIVATE math_utils)
target_link_libraries(test_projection PRIVATE math_utils)

# テストを有効にする
enable_testing()

# テスト用プログラムをテストとして登録する
add_test(NAME test_math_utils COMMAND test_math_utils)
add_test(NAME test_vector3 COMMAND test_vector3)
add_test(NAME test_matrix4 COMMAND test_matrix4)
add_test(NAME test_quaternion COMMAND test_quaternion)
add_test(NAME test_camera COMMAND test_camera)
add_test(NAME test_image COMMAND test_image)
add_test(NAME test_ppm COMMAND test_ppm)
add_test(NAME test_rasterizer COMMAND test_rasterizer)
add_test(NAME test_projection COMMAND test_projection)