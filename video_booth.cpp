#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main() {
    string path;
    cout << "Enter video file path: ";
    getline(cin, path);

    VideoCapture cap(path);

    if (!cap.isOpened()) {
        cout << "Error: Cannot open file!" << endl;
        return -1;
    }

    cout << "Playing video... Press ESC to exit\n";

    Mat frame;
    
    while (true) {
        bool success = cap.read(frame);
        if (!success) break;

        imshow("Video Booth Player", frame);

        if (waitKey(20) == 27)   // ESC key
            break;
    }

    cap.release();
    destroyAllWindows();
    return 0;
}
