#include "interfaces/frame/IFrame.hpp" 
#include <memory>

class OpenCVFrame : public IFrame {
public:
    OpenCVFrame(int width, int height, const unsigned char* data);
    ~OpenCVFrame() override;
    int width() const override;
    int height() const override;
    const unsigned char* data() const override;
private:    
    class Impl;
    std::unique_ptr<Impl> impl_;
};