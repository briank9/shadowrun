// STATUS: MATCH (join `*(out ? out : out) = true` on the out store, as 00b3be40)
// FLAGS: /O2 /Gy
// DOES: [Math] Checks that the 3 floats of a vector are proper numbers (not infinite and not "not a number"); the answer goes to the place given by the argument; used by Vec3_IsNearUnitLength.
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
    *(out ? out : out) = true;
}
