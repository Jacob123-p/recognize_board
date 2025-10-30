#ifndef TJURM_TUTORIAL_INCLUDE_IMPL_H_
#define TJURM_TUTORIAL_INCLUDE_IMPL_H_

#include <opencv2/opencv.hpp>
#include <vector>

int plus(int a , int b);

//轮廓
std::vector<std::vector<cv::Point>> find_contours(const cv::Mat& input);
//找点
std::vector<cv::Point> point(std::vector<std::vector<cv::Point>> contours);
//排序并将类型转化为cv::Point2f
std::vector<cv::Point2f> sort_points(std::vector<cv::Point>);
//画线
void Line(const cv::Mat& input , std::vector<cv::Point2f>);
//坐标系
void coordinate(cv::Mat rotations,cv::Mat translations,cv::Mat camera,cv::Mat jibian,cv::Mat picture);

#endif