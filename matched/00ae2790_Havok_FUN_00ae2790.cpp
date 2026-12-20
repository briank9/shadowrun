// 00ae2790 variant 2: nested Sub ctor with Havok flags
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Sub {
    unsigned short w;
    unsigned char b;
    Sub(unsigned short x) : w(x), b(1) {}
};
struct Unl6894_Q {
    unsigned short w0;
    char pad_2[0x6e];
    Sub s70;
    char pad_74[0x10];
    Sub s84;
    char pad_88[0x10];
    Sub s98;
    Unl6894_Q();
};
// FUNCTION: 00ae2790
Unl6894_Q::Unl6894_Q() : w0(4), s70(0xf), s84(0x10), s98(0x10) {}
