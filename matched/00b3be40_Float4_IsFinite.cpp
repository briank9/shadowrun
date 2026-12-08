// STATUS: 96.4% twin of Vec3_IsFinite, out ptr reg differs
// FLAGS: /O2 /Gy
struct Float4 {
    float v[4];
    void IsFinite(bool* out);
};

// FUNCTION: 00b3be40
void Float4::IsFinite(bool* out) {
    for (int i = 0; i < 4; ++i) {
        float f = v[i];
        unsigned bits = *(unsigned*)&f;
        if ((bits & 0x7f800000) == 0x7f800000) {
            *out = false;
            return;
        }
    }
    *out = true;
}
