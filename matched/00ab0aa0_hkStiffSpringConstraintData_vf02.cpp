// STATUS: 90.0% (from twin 00b58d80)
// FLAGS: /O2 /Gy
// FUNCTION: 00ab0aa0
struct hkFlagObj {
    char pad_0[0x44];
    float f10;
    bool* Test(bool* out) const;
};
bool* hkFlagObj::Test(bool* out) const { *out = (f10 < 1.0f) ? true : false; return out; }
