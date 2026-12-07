// STATUS: 8.1% vptr store lands after the field stores; original order is name zero, vptr, fields
// FLAGS: /O2 /Gy
struct PortAddress {
    virtual void Dummy();
    char name[0x40];
    unsigned f44;
    unsigned f48;
    unsigned f4c;
    PortAddress(unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 0042ef10 ??0PortAddress@@QAE@III@Z
PortAddress::PortAddress(unsigned a, unsigned b, unsigned c)
{
    name[0] = 0;
    f44 = a;
    f48 = b;
    f4c = c;
}
