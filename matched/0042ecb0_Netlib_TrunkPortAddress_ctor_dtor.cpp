// STATUS: 71.4% real ctor (returns this: mov eax,ecx/xor ecx,ecx right); scheduler hoists f48=0 + the 0x80000000 load above the vptr/f44 stores. Tried explicit, init list, sub-struct Set/ctor, poly base, MI, int64; float -0.0f members keep the order but give movss
namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
struct Addr {
    int f44, f48, f4c, f50;
    Addr() { f44 = 4; f48 = 0; f4c = 0x80000000; f50 = 0x80000000; }
};
struct TrunkPortAddress : NameBuf {
    Addr a;             // +0x44
    TrunkPortAddress();
    virtual void v0();
};
}

// FUNCTION: 0042ecb0
Netlib::TrunkPortAddress::TrunkPortAddress()
{
}
