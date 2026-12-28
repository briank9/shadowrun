// STATUS: MATCH
// FUNCTION: 0x009d0b00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches the effect of the main bus off or on and notes it, if there is an effect.
// NAME: Wwise::FinalMix_SetEffectBypass

struct Child {
    void SetFlag(unsigned char b);
};
struct Obj {
    char pad[0x98];
    Child* child;
    char pad2[0x19];
    unsigned char flag;
    int SetFlag(unsigned char b);
};
int Obj::SetFlag(unsigned char b) {
    if (child) {
        child->SetFlag(b);
        flag = b;
    }
    return 1;
}
