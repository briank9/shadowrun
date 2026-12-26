// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Sets up a texture brush with its own matrix.
// NAME: XuiTextureBrush_Apply
struct Fwd_00ba3f30 {
    virtual void v0();
    virtual void v1();
    virtual int v2(int a, int b, void* p);
    int Fwd(int a, int b);
};
// FUNCTION: 00ba3f30
int Fwd_00ba3f30::Fwd(int a, int b) { return v2(a, b, (char*)this + 0x14); }
