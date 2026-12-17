// STATUS: 98.0% same as 00ac24c0 (byte store offset of the 8-byte message local)
// FUNCTION: 00ac2840
struct hkMsgU2 {
    int a;
    union { int y; unsigned char b; } u;
};
struct hkSinkDst2 {
    char pad_0[0x80];
    int f80;
    void Send(hkMsgU2* m);
};
struct hkSrc2 {
    char pad_0[8];
    hkSinkDst2* p8;
    void Other();
    void Foo();
};
void hkSrc2::Foo() {
    hkSinkDst2* p = p8;
    if (p && p->f80) {
        hkMsgU2 m;
        m.u.y = (int)this;
        m.u.b = 0x20;
        p->Send(&m);
    } else {
        Other();
    }
}
