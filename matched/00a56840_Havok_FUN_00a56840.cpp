// STATUS: MATCH
// FLAGS: /O2 /Gy /MD
// DOES: [Math] Fills all four parts of a vector with one part of another.
// NAME: hkVector4_setBroadcast_00a56840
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
