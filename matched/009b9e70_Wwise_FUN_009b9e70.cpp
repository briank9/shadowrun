// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets the fourth of the marks in a byte of the sound object.
// NAME: Wwise::Node_SetFlagB3_009b9e70
struct S {
    char pad[0x5c];
    unsigned char b0 : 3;
    unsigned char b3 : 1;
    void Wwise_FUN_009b9e70(bool v);
};
// FUNCTION: 009b9e70
void S::Wwise_FUN_009b9e70(bool v) { b3 = v; }
