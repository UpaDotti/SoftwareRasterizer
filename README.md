# SoftwareRasterizer

## 開発環境

- エディタは VS Code を使う。
- 拡張機能「C/C++」（発行元: Microsoft、ID: `ms-vscode.cpptools`）を入れる。入力の予測と、`Shift` + `Alt` + `F` でのコードの整形に使う。

## 座標系

Unity と同じ決まりにする。

- **左手系**: X = 右、Y = 上、Z = 奥（画面の向こう）。
- **列ベクトル**: ベクトルは縦に並べ、行列は左から掛ける（`M * v`）。
  - 変換を続けるときは、右から順に効く（`P * V * M * v` なら M → V → P の順）。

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
