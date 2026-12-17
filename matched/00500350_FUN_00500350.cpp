// STATUS: 67.1% cdecl x87 12-float copy: cl loads src into eax, original loads it into ecx first
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00500350
void Copy12_00500350(float* dst, const float* src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
}
