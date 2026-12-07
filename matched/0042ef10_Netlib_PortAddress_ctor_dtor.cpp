// STATUS: 10.8% name now zeroed before vptr (non-polymorphic Name base); original zeroes the byte via xor edx,edx / mov dl and loads arg a first
struct Name {
    char s[0x40];
    Name() { s[0] = 0; }
};
struct Addr {
    unsigned a, b, c;
    Addr(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {}
};
namespace Netlib {
struct PortAddress : Name {
    virtual void Dummy();
    Addr addr;
    PortAddress(unsigned a, unsigned b, unsigned c);
};
}
// FUNCTION: 0042ef10 ??0PortAddress@Netlib@@QAE@III@Z
Netlib::PortAddress::PortAddress(unsigned a, unsigned b, unsigned c) : addr(a, b, c)
{
}
