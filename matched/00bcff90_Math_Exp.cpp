// STATUS: MATCH
// DOES: [Image] Constructor of a row of weights in the shape of a bell curve whose sum is 1.
// NAME: GaussianKernel_ctor
#include <math.h>
#pragma intrinsic(exp)

namespace ImageProcessing {
struct Image {
    float* pixels;
    int width, height;
    Image() { width = 0; height = 0; pixels = 0; }
    ~Image();
    void Resize(int rows, int cols);
    __forceinline float Get(int x, int y) const {
        if (x >= 0 && x < width && y >= 0 && y < height && pixels)
            return pixels[y * width + x];
        return 0.0f;
    }
    __forceinline void Set(int i, float v) {
        if (pixels && i >= 0 && i < height * width)
            pixels[i] = v;
    }
};

struct GaussianKernel : Image {
    GaussianKernel(int count, float sigma);
};

// FUNCTION: 00bcff90
GaussianKernel::GaussianKernel(int count, float sigma) {
    Resize(1, count);
    float x = 0.5 - 0.5 * (float)count;
    for (int i = 0; i < count; ++i) {
        Set(i, expf(-x * x / (2.0f * sigma * sigma)) * 0.398942280401433 / sigma);
        x += 1.0f;
    }
    float sum = 0.0f;
    for (int i = 0; i < count; ++i)
        sum += Get(i, 0);
    for (int i = 0; i < count; ++i)
        Set(i, Get(i, 0) / sum);
}
}
