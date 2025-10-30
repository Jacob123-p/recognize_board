#include "impls.h"

std::vector<std::vector<cv::Point>> find_contours(const cv::Mat& input){
    cv::Mat gray,dst;
    std::vector<std::vector<cv::Point>> contours,res;
    std::vector<cv::Vec4i> h;

    cv::cvtColor(input,gray,cv::COLOR_RGB2GRAY,1);
    cv::threshold(gray,dst,50,255,cv::THRESH_BINARY);

    cv::findContours(dst,contours,h,cv::RETR_TREE,cv::CHAIN_APPROX_SIMPLE);
    for(int i=0 ; i<contours.size() ; i++){
        if(cv::contourArea(contours[i])>10.0)res.push_back(contours[i]);
    }

    return res;
}