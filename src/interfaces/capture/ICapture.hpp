#pragma once
#include "IFrame.hpp"
#include <memory>

class ICapture {
public:
    virtual ~ICapture() = default;
    virtual int captureFrame(std::unique_ptr<IFrame>& frame) = 0;
    virtual int FPS() const = 0;
    virtual int captureWidth() const = 0;
    virtual int captureHeight() const = 0;
};
