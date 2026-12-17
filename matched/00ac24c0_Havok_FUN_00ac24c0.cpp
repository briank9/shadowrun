// STATUS: 98.0% last byte store lands at esp+8 in ours (orig esp+4); union/field/order/byte-form sinks did not move it
// FUNCTION: 00ac24c0
struct hkMsgU {
    int a;
    union { int y; unsigned char b; } u;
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
        m.u.y = (int)this;
        m.u.b = 0x21;
        p->Send(&m);
    } else {
        Other();
    }
}
