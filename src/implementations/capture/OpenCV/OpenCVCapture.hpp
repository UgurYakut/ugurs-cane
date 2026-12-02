#include "interfaces/capture/ICapture.hpp"


class OpenCVCapture : public ICapture {
public:
    OpenCVCapture(int deviceID = 0);
    ~OpenCVCapture() override;  
    int captureFrame(std::unique_ptr<IFrame>& frame) override;
    int FPS() const override;
    int captureWidth() const override;
    int captureHeight() const override;
private:
    class Impl;
    std::unique_ptr<Impl> impl_;
};