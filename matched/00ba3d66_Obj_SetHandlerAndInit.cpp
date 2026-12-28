// STATUS: MATCH
// FUNCTION: 00ba3d66
// FLAGS: /O1 /Gy /GS-
// DOES: [Rendering] Sets the brush for the next filled shapes and lets it set up its texture and shader; no brush clears the texture.
// NAME: XuiRenderContext_SetBrush
struct Handler {
    virtual void v0();
    virtual int Init(void* owner, void* arg);
};
struct Obj {
    unsigned char pad[0xbc];
    Handler* handler;
    void Clear(int v);
    int SetHandlerAndInit(Handler* h, void* arg);
};
int Obj::SetHandlerAndInit(Handler* h, void* arg) {
    handler = h;
    if (!h) {
        Clear(0);
        return 0;
    }
    return h->Init(this, arg);
}
