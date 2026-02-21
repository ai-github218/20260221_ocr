#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>
#include <opencv2/opencv.hpp>
#include <fstream>
#include <iostream>

int main(int argc, char** argv) {
    if (argc != 3) {
        std::cout << "Usage: " << argv[0] << " <image1> <image2>\n";
        return 1;
    }

    std::string images[2] = {argv[1], argv[2]};
    std::string texts[2];

    for (int i = 0; i < 2; ++i) {
        cv::Mat img = cv::imread(images[i], cv::IMREAD_COLOR);
        if (img.empty()) {
            std::cerr << "Cannot read image: " << images[i] << "\n";
            return 1;
        }

        tesseract::TessBaseAPI tess;
        if (tess.Init(NULL, "jpn")) {
            std::cerr << "Could not initialize tesseract.\n";
            return 1;
        }

        tess.SetImage(img.data, img.cols, img.rows, img.channels(), img.step);
        texts[i] = tess.GetUTF8Text();
    }

    // 保存して diff できるように
    std::ofstream("text1.txt") << texts[0];
    std::ofstream("text2.txt") << texts[1];

    std::cout << "OCR done. Use 'diff text1.txt text2.txt' to see differences.\n";
    return 0;
}