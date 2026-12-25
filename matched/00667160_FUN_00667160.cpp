// STATUS: MATCH (init stores flag,f44,f4c,f48 with ref-form on flag and f44)
// NAME: Netlib::PortAddress::PortAddress_FromUser
// DOES: [Network] Creates the address of a port from a user address: the number from offset 0x48 and the port from offset 0x50.
struct Src2 { char pad_0[0x48]; unsigned f48; unsigned f4c; unsigned f50; };
struct Dst2 {
    virtual void VF();
    unsigned char flag;
    char pad_1[0x44 - 5];
    unsigned f44;
    unsigned f48;
    unsigned f4c;
    Dst2(const Src2* s);
};
// FUNCTION: 00667160
Dst2::Dst2(const Src2* s)
{
    { unsigned char& q = flag; q = 0; } { unsigned& q = f44; q = 0x80000000; } f48 = 0; f4c = 0x80000000;
    f44 = s->f50;
    f48 = s->f48;
    f4c = s->f4c;
}
