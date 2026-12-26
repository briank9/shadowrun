// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Checks that the 16 floats of a vector are proper numbers (not infinite and not "not a number"); the answer goes to the place given by the argument.
// NAME: Vec_IsOk16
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
