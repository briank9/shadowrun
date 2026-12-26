// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Copies 48 bytes from the argument to +0xb0 of the object.
struct Vec12Holder {
    char pad_0[0xb0];
    float f[12];
    void Set(const float* src);
    void Get(float* dst) const;
};
// FUNCTION: 00ae3230
void Vec12Holder::Set(const float* src) {
    f[0] = src[0];
    f[1] = src[1];
    f[2] = src[2];
    f[3] = src[3];
    f[4] = src[4];
    f[5] = src[5];
    f[6] = src[6];
    f[7] = src[7];
    f[8] = src[8];
    f[9] = src[9];
    f[10] = src[10];
    f[11] = src[11];
}
