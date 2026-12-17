// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Fwd_00ba40a3 {
    virtual void v0();
    virtual void v1();
    virtual int v2(int a, int b, void* p);
    int Fwd(int a, int b);
};
// FUNCTION: 00ba40a3
int Fwd_00ba40a3::Fwd(int a, int b) { return v2(a, b, (char*)this + 0x14); }
