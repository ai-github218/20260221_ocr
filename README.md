# 20260221 OCR Project

## 概要
このプロジェクトは、スクリーンショット画像から文字を抽出し、複数画像間の文字の差分を確認することを目的としています。  
行単位や文字単位の差分を確認することで、変更点の把握やテキスト比較に利用できます。

---

## 開発環境
- **OS:** Windows 11  
- **Linux 環境:** WSL2 上の Ubuntu 22.04 LTS  
- **コンパイラ:** g++ 11.4.0  
- **ビルドツール:** CMake 3.22.1  
- **OCR:** Tesseract OCR 4.1.1  
- **画像処理:** OpenCV 4.5.4  

---

## 使用技術と機能

| 技術 | 説明 |
|------|------|
| **WSL2** | Windows 上で Linux 環境を動かす仕組み。Ubuntu 22.04 を使用 |
| **C++** | OCR 処理と差分比較を実装するためのプログラミング言語 |
| **CMake** | プロジェクトのビルド管理ツール |
| **OpenCV** | 画像読み込み・処理を行うライブラリ |
| **Tesseract OCR** | 画像から文字を抽出するライブラリ。日本語対応あり |
| **diff** | テキストファイル間の差分を行単位で比較するコマンド |

---

## 環境構築手順

### 1. WSL2 上に Ubuntu 22.04 をインストール
### 2. 必要パッケージをインストール
sudo apt update

C++ のコンパイラやビルドに必要なツールをインストール  
sudo apt install -y build-essential cmake pkg-config  
  
画像読み込みや加工を行う OpenCV の開発用ライブラリ  
sudo apt install -y libopencv-dev  
  
画像から文字を抽出する OCR ライブラリと日本語データをインストール  
sudo apt install -y tesseract-ocr tesseract-ocr-jpn  
  
C++ から Tesseract を使うための開発用ヘッダやライブラリをインストール  
sudo apt install -y libtesseract-dev libleptonica-dev  
  
### 3.必要なファイルを配置
20260221_ocr  
 /main.cpp  
 /CMakeLists.txt  
 /test1.png  
 /test2.png  

### 4.ビルド
mkdir build  
cd build  
cmake ..  
make  

### 5.実行
./ocr_sample ../test1.png ../test2.png  
diff text1.txt text2.txt  

