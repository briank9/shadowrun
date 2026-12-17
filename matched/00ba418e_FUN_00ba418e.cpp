// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Fwd_00ba418e {
    virtual void v0();
    virtual void v1();
    virtual int v2(int a, int b, void* p);
    int Fwd(int a, int b);
};
// FUNCTION: 00ba418e
int Fwd_00ba418e::Fwd(int a, int b) { return v2(a, b, (char*)this + 0x14); }
