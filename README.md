# SoftwareRasterizer

## 開発環境

- エディタは VS Code を使う。
- 拡張機能「C/C++」（発行元: Microsoft、ID: `ms-vscode.cpptools`）を入れる。入力の予測と、`Shift` + `Alt` + `F` でのコードの整形に使う。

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
