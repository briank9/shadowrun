// STATUS: 25.7% (x87 fill; the original keeps the x87 temp in the dead arg slot and the copies differ)
// Thiscall: loads a[i] (x87) and stores it into all four floats of this.
struct Vec4Fill {
    float x, y, z, w;
    void Fill(const float* a, unsigned int i);
};

// FUNCTION: 00a56840
void Vec4Fill::Fill(const float* a, unsigned int i) {
    float v = a[i];
    x = v;
    y = v;
    z = v;
    w = v;
}
