// STATUS: 96.2% Real size 572 (TSV 565), 573 compiled. Final square-root estimate uses edx vs eax and restores edi earlier
#include <math.h>
extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned, unsigned,
                                                   int (__cdecl*)(const void*, const void*));
int __cdecl CompareSample(const void*, const void*);

struct Samples {
    float* data;
    int count;
    float* sorted;
    float MedianVariance(int start, int trimEnd);
};

inline float FastSqrt(float value)
{
    int bits = (*(int*)&value >> 1) + 0x1fc00000;
    return *(float*)&bits;
}

// FUNCTION: 00bc9b70
float Samples::MedianVariance(int start, int trimEnd)
{
    int n = count;
    for (int i = 0; i < n; ++i)
        sorted[i] = data[i];
    static int initialCount = n;
    qsort(sorted, n, sizeof(float), CompareSample);
    float sum = 0.0f;
    float squares = 0.0f;
    int end = n - trimEnd;
    for (int i = start; i < end; ++i) {
        float x = sorted[i];
        sum += x;
        squares += x * x;
    }
    float size = (float)n - 2.0f;
    float variance = (squares - (sum * sum) / size) / (size - 1.0f);
    return FastSqrt((float)fabs(variance));
}
