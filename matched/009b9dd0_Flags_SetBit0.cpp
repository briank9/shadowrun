// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets the first of the marks in a byte of the sound object.
// NAME: Wwise::Node_SetFlagB0
struct S {
    char pad[0x5c];
    unsigned char b0 : 1;
    void Flags_SetBit0(bool v);
};
// FUNCTION: 009b9dd0
void S::Flags_SetBit0(bool v) { b0 = v; }
