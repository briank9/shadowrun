// STATUS: 6.7% lea eax,[this+0xec] first then arg in ecx in the original; ours loads the arg into edx and reloads the field; several rewrites did not change the register choice
// FLAGS: /O1 /Gy
struct Flags {
    char pad_0[0xec];
    unsigned f_ec;
    void SetNibbleAt8(int v);
};

// FUNCTION: 00b89e3a
void Flags::SetNibbleAt8(int v) {
    unsigned* p = &f_ec;
    unsigned t = v << 8;
    t ^= *p;
    t &= 0xf00;
    *p ^= t;
}
