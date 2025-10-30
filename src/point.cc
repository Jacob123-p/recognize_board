#include "impls.h"
#include <vector>
#include <cmath>

std::vector<cv::Point> point(std::vector<std::vector<cv::Point>> contours){    

    std::vector<cv::Point> points;
    
    for(int i=0 ; i<contours.size() ; i++){
        cv::RotatedRect rect = cv::minAreaRect(contours[i]);
        cv::Point p1,p2;
        double angle=rect.angle * M_PI/180.0;
        double length=std::max(rect.size.width,rect.size.height);
        if (length-rect.size.width<0.001){
        p1.x=rect.center.x+length*cos(angle)/2;
        p1.y=rect.center.y+length*sin(angle)/2;

        p2.x=rect.center.x-length*cos(angle)/2;
        p2.y=rect.center.y-length*sin(angle)/2;
        }
        if (length-rect.size.height<0.001){
        p1.x=rect.center.x+length*sin(angle)/2;
        p1.y=rect.center.y+length*cos(angle)/2;

        p2.x=rect.center.x-length*sin(angle)/2;
        p2.y=rect.center.y-length*cos(angle)/2;
        }
        points.push_back(p1);
        points.push_back(p2);
    }

    return points;
}

