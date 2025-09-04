#include <opencv2/opencv.hpp>
using namespace cv;

int main() {
    VideoCapture cap(0);
    if(!cap.isOpened()) return -1;

    Mat frame;
    while(true){
        cap >> frame;
        if(frame.empty()) break;

        // Simple overlay: Draw a rectangle at center
        rectangle(frame, Point(frame.cols/2-50, frame.rows/2-50), Point(frame.cols/2+50, frame.rows/2+50), Scalar(0,0,255), 3);

        imshow("AR App", frame);
        if(waitKey(30) >= 0) break;
    }
    return 0;
}
