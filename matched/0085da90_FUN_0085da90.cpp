// STATUS: 72.4% improved from 20.7% (29/29 bytes; xor cl, cl vs mov a order)
// FUNCTION: 0x0085da90
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct SubBase {
    char flag;
    char pad[0x5c - 0x1d];
    unsigned a;
    SubBase() { a = 0x80000000u; flag = 0; }
};
struct Sub85 : SubBase {
    virtual void SV();
    Sub85() {}
};
struct Obj85 {
    char pad[0x18];
    Sub85 sub;
    char pad2[0x6c - 0x60];
    char b;
    char c;
    Obj85();
};
// FUNCTION: 0085da90
Obj85::Obj85() { b = 2; c = 0; }
void Sub85::SV() {}
