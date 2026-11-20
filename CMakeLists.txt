# ===== プロジェクト設定 =====

# 使用する最低バージョン
cmake_minimum_required(VERSION 3.20)

# プロジェクト名と使用する言語
project(SoftwareRasterizer LANGUAGES CXX)

# c++ の規格
set(CMAKE_CXX_STANDARD 17)



# ===== ビルド =====

# コードをライブラリにまとめる
add_library(math_utils src/math_utils.cpp)

# ヘッダーを簡単に見つけられるようにする
target_include_directories(math_utils PUBLIC src)

# テスト用のプログラムを作る
add_executable(test_math_utils tests/test_math_utils.cpp)

# ライブラリと繋ぐ
target_link_libraries(test_math_utils PRIVATE math_utils)

# テストを有効にする
enable_testing()

# テスト用プログラムをテストとして登録する
add_test(NAME test_math_utils COMMAND test_math_utils)