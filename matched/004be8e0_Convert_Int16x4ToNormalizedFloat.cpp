// STATUS: 10.5%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0333
// FUNCTION: 004be8e0
struct __declspec(align(16)) Vec4_004be8e0 {
    float x, y, z, w;
};
void Convert_Int16x4ToNormalizedFloat(Vec4_004be8e0* out, const short* in) {
    Vec4_004be8e0 tmp;
    tmp.x = (float)((double)in[0] / 32767.0);
    tmp.y = (float)((double)in[1] / 32767.0);
    tmp.z = (float)((double)in[2] / 32767.0);
    tmp.w = (float)((double)in[3] / 32767.0);
    *out = tmp;
}
