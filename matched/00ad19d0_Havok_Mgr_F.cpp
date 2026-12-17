// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Desc { void* ptr; unsigned short w4; unsigned short w6; };
struct Mgr {
    virtual void v0();
    virtual void v1();
    virtual void v2(int p1, int p2, void* ptr, int b, int a);
    void F(int p1, int p2, Desc* d);
};

// FUNCTION: 00ad19d0
void Mgr::F(int p1, int p2, Desc* d)
{
    unsigned short w6 = d->w6;
    if (w6 & 0x8000) return;
    int a = (w6 & 0x3fff) * 48;
    int b = d->w4 * 48;
    v2(p1, p2, d->ptr, b, a);
}
