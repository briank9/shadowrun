// FUNCTION: 00ae39f0
// FLAGS: /O2 /Gy /EHsc /MD

struct ObjAE3 {
    unsigned short f0;
    unsigned char pad1[0x8e];
    unsigned short f90;
    unsigned char f92;
    unsigned char pad2;
    unsigned short f94;
    unsigned short f96;
    unsigned char pad3[0x48];
    unsigned short fe0;
    unsigned char fe2;
    unsigned char pad4;
    unsigned char fe4;
    unsigned char pad5[0x7];
    unsigned short fec;
    unsigned char fee;
    unsigned char pad6[0x11];
    unsigned short f100;
    unsigned char f102;
    unsigned char pad7[0x11];
    unsigned short f114;
    unsigned char f116;
    unsigned char pad8[0x11];
    unsigned short f128;

    ObjAE3();
};

ObjAE3::ObjAE3()
{
    f0 = 2;
    f90 = 0x13;
    f92 = 1;
    f94 = 0;
    f96 = 0;
    fe0 = 0x11;
    fe2 = 1;
    fe4 = 1;
    fec = 0xf;
    fee = 1;
    f100 = 0x10;
    f102 = 1;
    f114 = 0x10;
    f116 = 1;
    f128 = 5;
}
