#include "impls.h"
#include <algorithm>

std::vector<cv::Point2f> sort_points(std::vector<cv::Point> input){
    std::vector<cv::Point2f> sorted_points(4);
    std::vector<cv::Point2f> input_f(4);
    for(int i=0 ; i<4 ; i++){
        input_f[i].x=static_cast<float>(input[i].x);
        input_f[i].y=static_cast<float>(input[i].y);
    }

    if (std::min(input[0].x,input[1].x)>std::min(input[2].x,input[3].x)){
        sorted_points[0]=input_f[2];
        sorted_points[1]=input_f[3];
        sorted_points[2]=input_f[0];
        sorted_points[3]=input_f[1];
        return sorted_points;
    }
    else return input_f;
}