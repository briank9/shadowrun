// STATUS: MATCH (message struct is {byte type; int obj}, byte at offset 0)
// FUNCTION: 00ac2840
struct hkMsgU2 {

    unsigned char b; int y;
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
        m.y = (int)this;
        m.b = 0x20;
        p->Send(&m);
    } else {
        Other();
    }
}
