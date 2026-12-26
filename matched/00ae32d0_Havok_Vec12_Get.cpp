// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Copies 48 bytes from +0xb0 of the object to the argument.
struct Vec12Holder {
    char pad_0[0xb0];
    float f[12];
    void Set(const float* src);
    void Get(float* dst) const;
};
// FUNCTION: 00ae32d0
void Vec12Holder::Get(float* dst) const {
    dst[0] = f[0];
    dst[1] = f[1];
    dst[2] = f[2];
    dst[3] = f[3];
    dst[4] = f[4];
    dst[5] = f[5];
    dst[6] = f[6];
    dst[7] = f[7];
    dst[8] = f[8];
    dst[9] = f[9];
    dst[10] = f[10];
    dst[11] = f[11];
}
