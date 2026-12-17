// STATUS: 97.0% loop over 12 floats skipping indices 3 and 11; a branch-target shape difference remains
// FLAGS: /O2 /Gy
struct Float12 {
    float v[12];
    void IsFinite(bool* out);
};
// FUNCTION: 00b3e440
void Float12::IsFinite(bool* out) {
    for (int i = 0; i < 12; ++i) {
        if (i == 3 || i == 11) continue;
        float f = v[i];
        unsigned bits = *(unsigned*)&f;
        if ((bits & 0x7f800000) == 0x7f800000) {
            *out = false;
            return;
        }
    }
    *out = true;
}
