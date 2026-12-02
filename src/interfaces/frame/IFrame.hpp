#pragma once

class IFrame {
public: 
    virtual ~IFrame() = default;
    virtual int width() const = 0;
    virtual int height() const = 0;
    virtual const unsigned char* data() const = 0;
};