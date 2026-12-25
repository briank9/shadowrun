// STATUS: MATCH
// NAME: Netlib::TrunkPortAddress::TrunkPortAddress
// DOES: [Network] Creates an unset address of a port: port kind 4 and no user number.
namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
struct Addr {
    int f44, f48, f4c, f50;
    Addr() { f44 = 4; { int& q = f48; q = 0; } f4c = 0x80000000; f50 = 0x80000000; }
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
