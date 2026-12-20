// STATUS: 61.8% (from twin 00ac24c0)
// FUNCTION: 00ac1a90
struct hkMsgU {

    unsigned char b; int y;
};
struct hkSinkDst {
    char pad_0[0x80];
    int f80;
    void Send(hkMsgU* m);
};
struct hkSrc1 {
    char pad_0[8];
    hkSinkDst* p8;
    void Other();
    void Foo();
};
void hkSrc1::Foo() {
    hkSinkDst* p = p8;
    if (p && p->f80) {
        hkMsgU m;
        m.y = (int)this;
        m.b = 0x1e;
        p->Send(&m);
    } else {
        Other();
    }
}
