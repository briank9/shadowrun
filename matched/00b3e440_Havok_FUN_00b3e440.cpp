// STATUS: MATCH (hkBool returned via hidden pointer)
// FLAGS: /O2 /Gy
// DOES: [Math] Tells whether all values of a bone pose are real numbers.
// NAME: hkQsTransform_isOk_00b3e440
struct hkBool { char b; hkBool(bool x) { b = x; } };
struct Float12 {
    float v[12];
    hkBool IsFinite();
};
// FUNCTION: 00b3e440
hkBool Float12::IsFinite() {
    for (int i = 0; i < 12; ++i) {
        if (i == 3 || i == 11) continue;
        float f = v[i];
        unsigned bits = *(unsigned*)&f;
        if ((bits & 0x7f800000) == 0x7f800000) {
            return false;
        }
    }
    return true;
}
