// STATUS: MATCH
// NAME: Elemental::RenderTargetManager::ApplyViewport
// DOES: [Rendering] Sets the drawn part of the picture (viewport) to that of the present render target.
extern void* g_renderer;
typedef int (__thiscall *IntFn)(void* self);
typedef void (__thiscall *SubFn)(void* self, int v);
struct Owner {
    virtual void s0() {}
    int pad1;
    int field8;
    void SubmitIndexedItem();
};
// FUNCTION: 0053a8f0
void Owner::SubmitIndexedItem() {
    int idx = ((IntFn)((void**)*(void**)this)[7])(this);
    void* r = g_renderer;
    ((SubFn)((void**)*(void**)r)[0x150 / 4])(r, idx * 0xa0 + 0x5c + field8);
}
