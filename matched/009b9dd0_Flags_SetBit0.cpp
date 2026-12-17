// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x5c];
    unsigned char b0 : 1;
    void Flags_SetBit0(bool v);
};
// FUNCTION: 009b9dd0
void S::Flags_SetBit0(bool v) { b0 = v; }
