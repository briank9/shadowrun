// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
struct Vec9 {
    float f[9];
    void Zero();
};

// FUNCTION: 00b6c1c0
void Vec9::Zero() {
    float z = 0.0f;
    f[0] = z;
    f[1] = z;
    f[2] = z;
    f[3] = z;
    f[4] = z;
    f[5] = z;
    f[6] = z;
    f[7] = z;
    f[8] = z;
}
