// STATUS: 34.6% flag-gated 3 byte stores plus cdecl call; original shares a register for 1 and loads 4 into eax
extern unsigned char Unl6894_g1;
extern unsigned char Unl6894_g2;
extern unsigned char Unl6894_g3;
void __cdecl Unl6894_Cd3(int a, int b, int c);
struct Unl6894_S2c {
    char pad_0[0x2c];
    int f2c;
    void Apply(unsigned char flag);
};

// FUNCTION: 004290f0
void Unl6894_S2c::Apply(unsigned char flag) {
    if (flag) {
        Unl6894_g1 = 1;
        Unl6894_g2 = 1;
        Unl6894_g3 = 1;
        Unl6894_Cd3(f2c, 4, 1);
    }
}
