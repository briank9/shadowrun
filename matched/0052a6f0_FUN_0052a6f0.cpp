// STATUS: MATCH
// DOES: [Objects] Copies 12 bytes from the object (offset 0x40) to the object (offset 0x78).
// FLAGS: /O2 /Gy
struct S {
    char pad_0[0x40];
    float f40;
    float f44;
    float f48;
    char pad_4c[0x78 - 0x4c];
    float f78;
    float f7c;
    float f80;
    void FUN_0052a6f0();
};

// FUNCTION: 0052a6f0
void S::FUN_0052a6f0()
{
    f78 = f40;
    f7c = f44;
    f80 = f48;
}
