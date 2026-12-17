// STATUS: 56.7% out ptr loaded before the branch in orig (eax=out, cl=result); ours reloads out after the branch
// FLAGS: /O2 /Gy
// FUNCTION: 00b58d80
struct hkFlagObj {
    char pad_0[0x10];
    float f10;
    void Test(bool* out) const;
};
void hkFlagObj::Test(bool* out) const { bool r; if (f10 < 1.0f) r = true; else r = false; *(out ? out : out) = r; }
