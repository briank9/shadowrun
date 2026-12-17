// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Vec8ac70 {
    float f[8];
    void Zero();
};
// FUNCTION: 00beac70
void Vec8ac70::Zero() {
    f[3] = 0.0f;
    f[2] = 0.0f;
    f[1] = 0.0f;
    f[0] = 0.0f;
    f[7] = 0.0f;
    f[6] = 0.0f;
    f[5] = 0.0f;
    f[4] = 0.0f;
}
