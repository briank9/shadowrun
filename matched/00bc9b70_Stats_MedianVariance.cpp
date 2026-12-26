// STATUS: MATCH
// DOES: [Math] Works out how much the last samples scatter, leaving out the smallest and largest ones; a rough square root of the variance.
// NAME: SampleWindow_GetDeviation
// Real size 572 (TSV 565). The square-root bit trick reuses the dead param slots (trimEnd = |v|, start = bits).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
#include <intrin.h>
extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned, unsigned,
                                                   int (__cdecl*)(const void*, const void*));
int __cdecl CompareSample(const void*, const void*);

struct Samples {
    float* data;
    int count;
    float* sorted;
    float MedianVariance(int start, int trimEnd);
};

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
    // fast sqrt estimate: halve the exponent bits
    *(float*)&trimEnd = (float)fabs(variance);
    *(int*)&start = J_((*(int*)&trimEnd >> 1) + 0x1fc00000);
    float r = *(float*)&start;
    _ReadWriteBarrier();
    return r;
}
