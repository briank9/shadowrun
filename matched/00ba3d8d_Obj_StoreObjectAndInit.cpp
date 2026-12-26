// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets a texture brush for the next shapes with extra options and a matrix; no brush clears the texture.
// NAME: XuiRenderContext_SetTextureBrush
struct Holder;
struct Target {
    virtual void v0();
    virtual void v1();
    virtual int Init2(Holder* h, int a, int b);
};
struct Holder {
    char pad_0[0xbc];
    Target* obj;
    void SetIndexIfChanged(int i);
    int StoreObjectAndInit(Target* p, int a, int b);
};
// FUNCTION: 00ba3d8d
int Holder::StoreObjectAndInit(Target* p, int a, int b) {
    int r;
    obj = p;
    if (p == 0) {
        SetIndexIfChanged(0);
        r = 0;
    } else {
        r = p->Init2(this, a, b);
    }
    return r;
}
