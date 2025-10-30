#include "impls.h"

void coordinate(cv::Mat rotations,cv::Mat translations,cv::Mat camera,cv::Mat jibian,cv::Mat picture){
    std::vector<cv::Point3f> zhou = {
        cv::Point3f(300,0,0),
        cv::Point3f(0,300,0),
        cv::Point3f(0,0,-600),
        cv::Point3f(0,0,0)
    };
    std::vector<cv::Point2f> pic_point;

    cv::projectPoints(zhou,rotations,translations,camera,jibian,pic_point);

    cv::arrowedLine(picture,pic_point[3],pic_point[0],cv::Scalar(255,0,0),2);
    cv::arrowedLine(picture,pic_point[3],pic_point[1],cv::Scalar(0,255,0),2);
    cv::arrowedLine(picture,pic_point[3],pic_point[2],cv::Scalar(0,0,255),2);
}