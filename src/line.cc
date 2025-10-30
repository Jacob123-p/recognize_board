#include "impls.h"
#include <vector>

void Line(const cv::Mat& input , std::vector<cv::Point2f> points){
    cv::line(input,points[0],points[1],{255,0,0},2);
    cv::line(input,points[1],points[3],{255,0,0},2);
    cv::line(input,points[2],points[3],{255,0,0},2);
    cv::line(input,points[0],points[2],{255,0,0},2);
}