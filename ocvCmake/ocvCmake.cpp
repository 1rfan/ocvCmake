// ocvCmake.cpp : Defines the entry point for the application.
//

#include "ocvCmake.h"

using namespace std;
using namespace cv;

int main()
{
    cout << "Hello CMake." << endl;

    // Open the default camera (device index 0)
    // You can also pass a video file name as a string, e.g., VideoCapture("video.mp4")
    VideoCapture cap(0);

    // Check if the camera opened successfully
    if (!cap.isOpened()) {
        cerr << "ERROR! Unable to open camera\n";
        return -1;
    }

    cout << "Press 'Esc' key to exit" << endl;

    // Loop to capture and display frames
    for (;;)
    {
        Mat frame;
        // Read a new frame from the video source
        bool bSuccess = cap.read(frame);

        // Check if the frame was read successfully
        if (!bSuccess || frame.empty()) {
            cerr << "ERROR! blank frame grabbed\n";
            break;
        }

        // Display the frame in a window named "Live Video"
        imshow("Bideo", frame);

        // Wait for a key press for 5 milliseconds
        // If 'Esc' key (ASCII 27) is pressed, break the loop
        if (waitKey(5) == 27) {
            break;
        }
    }

    // The VideoCapture object will be closed and released automatically by its destructor
    return 0;
}
