cmake_minimum_required(VERSION 3.10)
project(OCRTest)

find_package(OpenCV REQUIRED)
find_package(PkgConfig REQUIRED)
pkg_check_modules(TESSERACT REQUIRED tesseract)

include_directories(${OpenCV_INCLUDE_DIRS} ${TESSERACT_INCLUDE_DIRS})
link_directories(${TESSERACT_LIBRARY_DIRS})

add_executable(ocr_sample main.cpp)
target_link_libraries(ocr_sample ${OpenCV_LIBS} ${TESSERACT_LIBRARIES})
