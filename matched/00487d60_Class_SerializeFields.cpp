// STATUS: MATCH
// NAME: Generic::Clock::Save
// DOES: [Core] Writes the state of a clock to a stream: the count of its stops and two times.
struct Archive {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Xfer(void* p, int n);     // slot 7 (+0x1c)
};
struct Obj {
    char pad_0[0x14];
    int f14;
    __int64 f18;
    __int64 f20;
    void SerializeFields(Archive* ar);
};
// FUNCTION: 00487d60
void Obj::SerializeFields(Archive* ar) {
    ar->Xfer(&f14, 4);
    ar->Xfer(&f18, 8);
    ar->Xfer(&f20, 8);
}
