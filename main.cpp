#include <iostream>
#include <opencv2/opencv.hpp>

int main(){
    cv::Mat in_frame, out_frame; // out_frame пока не знаю нужен или нет.
    char file_in[] = "../vid.mp4";
    double fps = 30;
    char file_out[] = "recorder.mp4";

    cv::VideoCapture in_vid = cv::VideoCapture(file_in);
    if (!in_vid.isOpened()){
        std::cout << "Ошибка. Видео не открывается либо его нет в дирректории(/vid.mp4)" << std::endl;
        
        return -1;
    }

    int width = (int)in_vid.get(cv::CAP_PROP_FRAME_WIDTH);
    int height = (int)in_vid.get(cv::CAP_PROP_FRAME_HEIGHT);

    cv::VideoWriter recVideo(
        file_out,
        cv::VideoWriter::fourcc('M','P','4','V'),
        fps,
        cv::Size(width, height)
    );
    if (!recVideo.isOpened()){
        std::cout << "Ошибка. Видеофайл не открыт..." << std::endl;

        return -1;
    }

    while (true)
    {
        in_vid >> in_frame;
        recVideo << out_frame;

        cv::imshow("One video", in_frame);
        
        std:: cout << "HI";

        if (cv::waitKey(1000/fps) >= 0){
            break;
        }
        cv::waitKey(0);
    }    

    return 0;
}
