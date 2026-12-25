// STATUS: MATCH
// NAME: Netlib::PortAddress::PortAddress
// DOES: [Network] Creates the network address of a port from its three numbers, without a name.
// FLAGS: /O2 /Gy
namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
// default is "unset", as in the sibling constructors 0063eae0 and 0042ecb0
struct PortNumbers {
    unsigned first, second, third;
    PortNumbers() { first = 0x80000000; second = 0; third = 0x80000000; }
    void Set(unsigned a, unsigned b, unsigned c) { first = a; second = b; third = c; }
};
struct PortAddress : NameBuf {
    PortNumbers numbers;             // +0x44
    virtual void v0();
    PortAddress(unsigned a, unsigned b, unsigned c);
};
}

// FUNCTION: 0042ef10
Netlib::PortAddress::PortAddress(unsigned a, unsigned b, unsigned c)
{
    numbers.Set(a, b, c);
}
