// STATUS: 88.7%
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 004be8e0
struct __declspec(align(16)) V4_d {
    float x, y, z, w;
};
void Convert_Int16x4ToNormalizedFloat(float* out, const short* in) {
    __declspec(align(16)) double d = 32767.0;
    out[0] = (float)(in[0] / d);
    out[1] = (float)(in[1] / d);
    out[2] = (float)(in[2] / d);
    out[3] = (float)(in[3] / d);
}
