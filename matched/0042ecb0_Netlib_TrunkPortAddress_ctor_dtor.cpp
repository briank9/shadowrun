// STATUS: 8.6% register allocation: original keeps this in eax and zero in ecx (mov eax,ecx; xor ecx,ecx); ours uses ecx for this and eax for the zero; vtable literal in original
extern int TrunkPortAddress_vftable[];

namespace Netlib {
struct TrunkPortAddress {
    void* vftable;      // +0
    char name[0x40];    // +4
    int f44;            // +0x44
    int f48;            // +0x48
    int f4c;            // +0x4c
    int f50;            // +0x50
    void ctor_dtor();
};
}

// FUNCTION: 0042ecb0
void Netlib::TrunkPortAddress::ctor_dtor()
{
    name[0] = 0;
    vftable = TrunkPortAddress_vftable;
    f44 = 4;
    f48 = 0;
    f4c = 0x80000000;
    f50 = 0x80000000;
}
