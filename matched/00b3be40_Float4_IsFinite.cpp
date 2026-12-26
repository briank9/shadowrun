// STATUS: MATCH (join `*(out ? out : out) = true` moves the out reload from the scratch round robin)
// FLAGS: /O2 /Gy
// DOES: [Math] Checks that the 4 floats of a vector are proper numbers (not infinite and not "not a number"); the answer goes to the place given by the argument; used by Quat_IsNormalizedWithin and 1 more function.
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
    *(out ? out : out) = true;
}
