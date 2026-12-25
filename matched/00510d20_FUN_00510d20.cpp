// STATUS: MATCH
// DOES: [Network] Asks virtual function 4 for a block of up to 256 bytes and writes it to a receiver.
// FLAGS: /O2 /Gy /GS-
struct Sink {
    void Write(const void* buf, int count);
};
struct Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int __stdcall vf4(void* buf, int* count);
    int Transfer(Sink* sink);
};

// FUNCTION: 00510d20
int Source::Transfer(Sink* sink) {
    char buf[0x800];
    int count = 0x100;
    int r = vf4(buf, &count);
    sink->Write(buf, count);
    return r;
}
