#include "OpenCVFrame.hpp"
#include <opencv2/opencv.hpp>

class OpenCVFrame::Impl {
public:
    Impl(int width, int height, const unsigned char* data);
    ~Impl();
    int width() const;
    int height() const;
    const unsigned char* data() const;
private:
    std::unique_ptr<cv::Mat> data_;
};
#pragma region OpenCVFrame implementation
OpenCVFrame::Impl::Impl(int width, int height, const unsigned char* data) 
    : width_(width), height_(height), data_(std::make_unique<cv::Mat>(height, width, CV_8UC3)) {
    std::copy(data, data + width * height * 3, data_->data);
} 
OpenCVFrame::Impl::~Impl() {
    // Destructor logic if needed
}
int OpenCVFrame::Impl::width() const {
    return data_->cols;
}
int OpenCVFrame::Impl::height() const {
    return data_->rows;
}
const unsigned char* OpenCVFrame::Impl::data() const {
    return data_->data;
}
#pragma endregion

#pragma region OpenCVFrame public interface
OpenCVFrame::OpenCVFrame(int width, int height, const unsigned char* data) 
    : impl_(std::make_unique<Impl>(width, height, data)) {}
OpenCVFrame::~OpenCVFrame() = default;
int OpenCVFrame::width() const {
    return impl_->width();
}
int OpenCVFrame::height() const {
    return impl_->height();
}
const unsigned char* OpenCVFrame::data() const {
    return impl_->data();
}
#pragma endregion