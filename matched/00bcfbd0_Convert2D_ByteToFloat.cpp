// STATUS: MATCH
// DOES: [Math] Converts a block of bytes to floats, layer by layer, with a function given by the caller.
// FLAGS: /O2 /Gy
// FUNCTION: 00bcfbd0
void __cdecl Convert2D(float* dst, const unsigned char* src, int depth, int height, int width, int dstPitch, int srcPitch, float (__cdecl *fn)(unsigned char))
{
    for (int z = 0; z < depth; ++z) {
        int n = height * width;
        const unsigned char* s = src + z * srcPitch;
        float* d = (float*)((char*)dst + z * dstPitch);
        for (int i = 0; i < n; ++i) {
            *d = fn(*s);
            ++d;
            ++s;
        }
    }
}
