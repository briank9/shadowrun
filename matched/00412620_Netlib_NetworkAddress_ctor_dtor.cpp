// STATUS: MATCH (ref-form stores on b4/vf44/b88 (mask 14) keep the first vptr store before xor)
// NAME: Netlib::NetworkTrunkPortAddress::NetworkTrunkPortAddress
// DOES: [Network] Creates an unset address of a player on the network: no connection address yet and the port values 4 and 0x80000000.
// FLAGS: /O2 /Gy
extern char NetworkTrunkPortAddress_vftable[];
extern char NetworkAddress_vftable2[];

struct NetAddr {
    void* vf0;
    char b4;
    char pad_5[0x3f];
    void* vf44;
    char b48;
    char pad_49[0x3f];
    char b88;
    char pad_89[0x27];
    int i_b0;
    int i_b4;
    NetAddr* ctor_dtor();
};

// FUNCTION: 00412620
NetAddr* NetAddr::ctor_dtor() {
    vf0 = (void*)NetworkTrunkPortAddress_vftable; { char& q = b4; q = 0; } { void*& q = vf44; q = (void*)NetworkAddress_vftable2; } { char& q = b88; q = 1; } b48 = 0; i_b0 = 4; i_b4 = (int)0x80000000;
    return this;
}
