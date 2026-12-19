// STATUS: 22.8% 2D float-to-byte callback loop diff
// FLAGS: /O2 /Gy
typedef unsigned char (__cdecl *FloatToByteFn)(float v);

// FUNCTION: 00bcfc50
void FUN_00bcfc50(unsigned char* dst, const float* src, int depth, int height, int width, int dstPitch, int srcPitch, FloatToByteFn fn) {
    for (int z = 0; z < depth; ++z) {
        int count = height * width;
        const float* s = src;
        unsigned char* d = dst;
        for (int i = 0; i < count; ++i) {
            float v = *s;
            *d = fn(v);
            ++d;
            ++s;
        }
        dst += dstPitch;
        src = (const float*)((const char*)src + srcPitch);
    }
}
