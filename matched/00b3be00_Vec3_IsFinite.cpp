// STATUS: 96.4% x87 float copy; out ptr loaded to ecx not eax
// FLAGS: /O2 /Gy
struct Vec3 {
    float v[3];
    void IsFinite(bool* out);
};

// FUNCTION: 00b3be00
void Vec3::IsFinite(bool* out) {
    for (int i = 0; i < 3; ++i) {
        float f = v[i];
        unsigned bits = *(unsigned*)&f;
        if ((bits & 0x7f800000) == 0x7f800000) {
            *out = false;
            return;
        }
    }
    *out = true;
}
