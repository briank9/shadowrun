// STATUS: 92.2% x87 load and multiply order differs at +0x20 and +0x24
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
    void Scale(float f) {
        x *= f;
        y *= f;
        z *= f;
        w *= f;
    }
};
struct Mat3x4 {
    Vec4 rows[3];
    void ScaleAll(float);
};

// FUNCTION: 00b41c00
void Mat3x4::ScaleAll(float scale) {
    for (int i = 0; i < 3; ++i)
        rows[i].Scale(scale);
}
