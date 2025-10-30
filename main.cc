#include "impls.h"
#include <iostream>


cv::Mat camera = (cv::Mat_<double>(3,3) << 9.28130989e+02,0,3.77572945e+02,0,9.30138391e+02,
                    2.83892859e+02,0,0,1.0000);
cv::Mat jibian = (cv::Mat_<double>(5,1) << -2.54433647e-01, 5.69431382e-01, 3.65405229e-03, 
                -1.09433818e-03, -1.33846840e+00);

std::vector<cv::Point3f> real = {cv::Point3f(-65,-25,0),
                               cv::Point3f(-65,25,0),
                               cv::Point3f(65,-25,0),
                               cv::Point3f(65,25,0)
                            };

int total(int num){
    cv::VideoCapture cap("../image/board.avi");//共101帧
    cap.set(cv::CAP_PROP_POS_FRAMES,num);
    cv::Mat picture;
    cap >> picture;
    cv::Mat output;
    output=picture;
    std::vector<cv::Point> points;
    std::vector<cv::Point2f> points_f;
    std::vector<std::vector<cv::Point>> contour;

    contour = find_contours(picture);
    
    points = point(contour);
    points_f = sort_points(points);

    Line(output,points_f);
    cv::drawContours(output,contour,-1,{255,0,0});

    cv::Mat rotations,translations;
    bool success = cv::solvePnP(real,points_f,camera,jibian,rotations,
                                translations,false,cv::SOLVEPNP_IPPE);

    coordinate(rotations,translations,camera,jibian,output);

    cv::namedWindow("123");
    cv::moveWindow("123", 100, 100);

    cv::imshow("123",output);
    cap.release();
    int key = cv::waitKey(0);
    cv::destroyAllWindows();
    return key;
}

int main(){
    int i=0;
    int stride = 3;
    int key = total(i);
    while (key == 'd'&&i<98){
        i+=stride;
        std::cout << i << std::endl;
        key = total(i);
    }
    while (key == 'a'&&i>2){
        i-=stride;
        std::cout << i << std::endl;
        key = total(i);
    }
    while (key == 'p'){
        std::cout << "over" << std::endl;
        break;
    }
    std::cout << "success" << std::endl;
    return 0;
}