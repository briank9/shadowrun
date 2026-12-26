// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Image] Blurs a picture of floats with a bell curve of the given radius; the alpha channel is left alone.
// NAME: Image_GaussianBlur
#include <new>
#include <string.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;

inline void* operator new[](unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct GaussianKernel {
    float* data;
    int width, height;
    GaussianKernel(int size, float sigma);
    ~GaussianKernel() { if (data) delete[] data; }

    float At(int x, int y) const {
        if (x < 0 || x >= width || y < 0 || y >= height || !data)
            return 0.0f;
        return data[y * width + x];
    }
};

inline int Mirror(int n, int limit)
{
    for (;;) {
        if (n < 0) n = -n;
        else if (n >= limit) n = 2 * limit - n - 1;
        else return n;
    }
}

inline float Saturate(float value)
{
    if (value < 0.0f) return 0.0f;
    if (value > 1.0f) return 1.0f;
    return value;
}

// FUNCTION: 00bd1cd0
void GaussianBlur(float* dst, const float* src, int height, int width, int channels, float radius)
{
    radius /= 3.0f;
    int size = 1 - (int)(radius * -6.0f);
    if (!(size & 1)) ++size;
    if (size <= 1) {
        memcpy(dst, src, height * width * channels * sizeof(float));
        return;
    }

    GaussianKernel kernel(size, radius);
    int plane = height * width;
    float* tmp = new float[plane * channels];
    int count = channels == 4 ? 3 : channels;

    int offset = -(kernel.width / 2);
    for (int c = 0; c < count; ++c) {
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                float sum = 0.0f;
                for (int k = 0; k < kernel.width; ++k) {
                    float weight = kernel.At(k, 0);
                    int ix = Mirror(x + offset + k, width);
                    sum += src[(c * height + y) * width + ix] * weight;
                }
                tmp[(c * height + y) * width + x] = Saturate(sum);
            }
        }
    }

    int offsetY = -(kernel.width / 2);
    for (int c = 0; c < count; ++c) {
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                float sum = 0.0f;
                for (int k = 0; k < kernel.width; ++k) {
                    float weight = kernel.At(k, 0);
                    int iy = Mirror(y + offsetY + k, height);
                    sum += tmp[(c * height + iy) * width + x] * weight;
                }
                dst[(c * height + y) * width + x] = Saturate(sum);
            }
        }
    }

    if (channels == 4) {
        int offsetA = plane * 3;
        memcpy(dst + offsetA, src + offsetA, plane * sizeof(float));
    }
    delete[] tmp;
}
