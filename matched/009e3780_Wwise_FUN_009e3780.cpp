// STATUS: 1.2% partial (NOFILE -> 1.2%; 3 versions tested: struct-array-SSE2=0.6%, helper-O2=1.2%, SOA-SSE2=0.6%)
// FUNCTION: 0x009e3780
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <xmmintrin.h>
struct Ch9e3 { char* base; char pad[0x1c]; char* end; char pad2[0x1c]; char* cur; };
struct Prefetch9e3 {
    int pad0; unsigned int count; char pad8[8]; Ch9e3 ch[8];
    void Run(unsigned char skip);
};
static __forceinline void DoPrefetch(char* p, unsigned int n) {
    for (unsigned int i = 0; i < n; i += 0x20) {
        _mm_prefetch(p + i, _MM_HINT_NTA);
    }
}
void Prefetch9e3::Run(unsigned char skip) {
    if (skip != 0) return;
    unsigned int bytes = count * 4;
    for (int i = 0; i < 8; ++i) {
        char* p = ch[i].cur + bytes;
        if (p >= ch[i].end) p = ch[i].base;
        unsigned int chunk = (bytes < 0x400) ? bytes : 0x400;
        unsigned int n = (unsigned int)(ch[i].end - p);
        if (n > chunk) n = chunk;
        DoPrefetch(p, n);
        if (n < chunk) {
            unsigned int rem = (unsigned int)(ch[i].end - ch[i].base);
            unsigned int left = chunk - n;
            DoPrefetch(ch[i].base, rem < left ? rem : left);
        }
    }
}
