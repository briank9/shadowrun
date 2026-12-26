// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets the second of the marks in a byte of the sound object.
// NAME: Wwise::Node_SetFlagB1
struct S {
    char pad[0x5c];
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    void Flags_ToggleBit1(bool v);
};
// FUNCTION: 009b9db0
void S::Flags_ToggleBit1(bool v) { b1 = v; }
