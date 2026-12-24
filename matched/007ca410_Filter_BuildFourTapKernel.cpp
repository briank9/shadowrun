// STATUS: MATCH
// DOES: [Rendering] Sets the four sample points of a blur filter.
// NAME: Filter_SetFourTapOffsets
#include <string.h>

extern int g_filterSize;                         // 0x110127c

struct ConstSink {
    void SetConsts(int a, int reg, const float* data, int count);   // 0x552e60
};

// FUNCTION: 007ca410
void __cdecl Filter_BuildFourTapKernel(int a, ConstSink* sink)
{
    float n = (float)g_filterSize;
    float dx = (float)(1.0 / (n * 8.0));
    float dy = (float)(1.0 / n);
    __declspec(align(16)) float k[16];
    memset(k, 0, sizeof(k));
    k[0] = (float)(dx * 0.5);
    k[2] = (float)(dx * -0.5);
    k[4] = (float)(dx * 1.5);
    k[6] = (float)(dx * -1.5);
    k[9] = (float)(dy * 0.5);
    k[11] = (float)(dy * -0.5);
    k[13] = (float)(dy * 1.5);
    k[15] = (float)(dy * -1.5);
    sink->SetConsts(a, 0x4b, k, 4);
}
