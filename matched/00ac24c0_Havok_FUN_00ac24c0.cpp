// STATUS: MATCH (message struct is {byte type; int obj}, byte at offset 0)
// DOES: [Physics] Wakes a body, or keeps the order for later while the world has several threads at work.
// NAME: hkEntity_activateOrQueue_00ac24c0
// FUNCTION: 00ac24c0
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
        m.b = 0x21;
        p->Send(&m);
    } else {
        Other();
    }
}
