// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Files] Asks a file object for the memory its contents lie in; an error without an object.
// NAME: XuiStream_GetMemory
struct IFace {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int __stdcall Method8(unsigned x);
};

// FUNCTION: 00b868a4
int __stdcall Wrap_VCall20IfValid(IFace* p, unsigned x) {
    int r;
    if (p == 0 || x == 0) {
        r = 0x80070057;
    } else {
        r = p->Method8(x);
    }
    return r;
}
