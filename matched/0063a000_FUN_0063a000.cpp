// STATUS: MATCH (byte flag clear at +4, int store at +0x44)
struct S { char pad_0[4]; unsigned char f_4; char pad_5[0x3f]; int f_44; void FUN_0063a000(int v); };

// FUNCTION: 0063a000
void S::FUN_0063a000(int v) {
    f_44 = v;
    f_4 = 0;
}
