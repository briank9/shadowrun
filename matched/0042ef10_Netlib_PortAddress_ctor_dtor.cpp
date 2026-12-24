// STATUS: 75.7% byte zero + vptr order ok; x param still loaded after the xor (orig: x->ecx first, zero in edx)
// DOES: [Network] Constructor: stores three values and starts with an empty text.
// FLAGS: /O2 /Gy
struct PortAddressData {
    char s[0x40];
    unsigned a, b, c;
    PortAddressData() { a = 0; s[0] = 0; }
};
namespace Netlib {
struct PortAddress : PortAddressData {
    virtual void Dummy();
    PortAddress(unsigned a, unsigned b, unsigned c);
};
}
// FUNCTION: 0042ef10 ??0PortAddress@Netlib@@QAE@III@Z
Netlib::PortAddress::PortAddress(unsigned x, unsigned y, unsigned z) { { unsigned& q = a; q = x; } b = y; c = z; }
