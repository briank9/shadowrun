// STATUS: 19.8% float division with /O2 /Gy /EHsc /arch:SSE2 (up from 10.5%)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 004be8e0
struct __declspec(align(16)) Vec4_004be8e0 {
    float x, y, z, w;
};
void Convert_Int16x4ToNormalizedFloat(Vec4_004be8e0* out, const short* in) {
    out->x = (float)in[0] / 32767.0f;
    out->y = (float)in[1] / 32767.0f;
    out->z = (float)in[2] / 32767.0f;
    out->w = (float)in[3] / 32767.0f;
}
