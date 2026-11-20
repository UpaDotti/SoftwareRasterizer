# SoftwareRasterizer

## ビルドとテスト

プロジェクトのフォルダで、次の順に実行する。

```powershell
# 準備: CMakeLists.txt を読み、build フォルダにビルド用のファイルを作る
cmake -S . -B build

# ビルド: .cpp から .exe を作る
cmake --build build

# テスト: 登録したテストを動かし、成功か失敗かを表示する
ctest --test-dir build -C Debug
```
