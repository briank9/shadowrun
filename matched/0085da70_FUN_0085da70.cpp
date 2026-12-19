// STATUS: 72.4% improved from 48.3% (29/29 bytes; xor cl, cl vs mov a order)
// FUNCTION: 0x0085da70
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct SubBase {
    char flag;
    char pad[0x50 - 0x11];
    unsigned a;
    SubBase() { a = 0x80000000u; flag = 0; }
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
