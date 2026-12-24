// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Probably: creates an empty connection number together with the standard debug and quality level.
// NAME: ConnectionSettings_Construct
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct SubBase {
    char flag;
    char pad[0x50 - 0x11];
    unsigned a;
    SubBase() { a = 0x80000000u; _ReadWriteBarrier(); flag = 0; }
};
struct Sub85 : SubBase {
    virtual void SV();
    Sub85() {}
};
struct Obj85 {
    char pad[0xc];
    Sub85 sub;
    char pad2[0x60 - 0x54];
    char b;
    char pad3[0x78 - 0x61];
    char c;
    Obj85();
};
// FUNCTION: 0085da70
Obj85::Obj85() { b = 2; c = 0; }
void Sub85::SV() {}
