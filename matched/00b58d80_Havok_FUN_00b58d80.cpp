// STATUS: MATCH (returns the out pointer)
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a stored hit fraction is below 1.
// NAME: hkRayCastOutput_hasHit_00b58d80
// FUNCTION: 00b58d80
struct hkFlagObj {
    char pad_0[0x10];
    float f10;
    bool* Test(bool* out) const;
};
bool* hkFlagObj::Test(bool* out) const { *out = (f10 < 1.0f) ? true : false; return out; }
