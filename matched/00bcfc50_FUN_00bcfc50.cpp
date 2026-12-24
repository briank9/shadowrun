// STATUS: MATCH
// DOES: [Image] Converts a block of float pixels to bytes with a conversion function, slice by slice with separate row pitches.
// FLAGS: /O2 /Gy
typedef unsigned char (__cdecl *FloatToByteFn)(float v);

__forceinline unsigned char Conv(float v, unsigned char (__cdecl *f)(float)) { float t = v; return f(t); }
__forceinline void Row(unsigned char* d, const float* s, int n, FloatToByteFn f) { for (int i = 0; i < n; ++i) { float v = *s; *d = f(v); ++d; ++s; } }
__forceinline void WH(unsigned char* dst, const float* src, int depth, int height, int width, int dstPitch, int srcPitch, FloatToByteFn fn) {
    for (int z = 0; z < depth; ++z) {
        int n = height * width;
        const float* s = (const float*)((const char*)src + z * srcPitch);
        unsigned char* d = dst + z * dstPitch;
        for (int i = 0; i < n; ++i) {
            float v = *s;
            *d = fn(v);
            ++d;
            ++s;
        }
    }
}
// FUNCTION: 00bcfc50
void FUN_00bcfc50(unsigned char* dst, const float* src, int depth, int height, int width, int dstPitch, int srcPitch, FloatToByteFn fn) {
    for (int z = 0; z < depth; ++z) {
        int n = height * width;
        const float* s = (const float*)((const char*)src + z * srcPitch);
        unsigned char* d = dst + z * dstPitch;
        for (int i = 0; i < n; ++i) {
            float v = *s;
            *d = fn(v);
            ++d;
            ++s;
        }
    }
}
