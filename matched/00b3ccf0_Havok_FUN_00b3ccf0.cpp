// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Float16 {
    float v[16];
    void IsFinite(bool* out);
};

// FUNCTION: 00b3ccf0
void Float16::IsFinite(bool* out) {
    for (int i = 0; i < 16; ++i) {
        float f = v[i];
        unsigned bits = *(unsigned*)&f;
        if ((bits & 0x7f800000) == 0x7f800000) {
            *out = false;
            return;
        }
    }
    *(out ? out : out) = true;
}
