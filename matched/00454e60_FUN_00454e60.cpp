// STATUS: MATCH
// DOES: [Network] Creates an empty record with session key pair and network address.
// NAME: ServerAddressRecord_Construct
// FUNCTION: 00454e60
extern int g_vt454_a;
extern int g_vt454_b;
struct Obj454 {
    char p_0[8];
    unsigned vt1;
    unsigned char b0c;
    char p_0d[0x3f];
    unsigned char b4c;
    char p_4d[9];
    unsigned char b56;
    char p_57[0x11];
    unsigned vt2;
    unsigned char b6c;
    char p_6d[0x3f];
    unsigned char bac;
    Obj454* Init();
};
Obj454* Obj454::Init() {
    vt1 = (unsigned)&g_vt454_a;
    { unsigned char& q = b0c; q = 0; }
    { unsigned char& q = b4c; q = 1; }
    { unsigned char& q = b56; q = 1; }
    vt2 = (unsigned)&g_vt454_b;
    { unsigned char& q = bac; q = 1; }
    b6c = 0;
    return this;
}
