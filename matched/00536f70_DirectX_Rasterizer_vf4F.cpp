// STATUS: MATCH
// DOES: [Rendering] Releases an effect (shader program); protects the settings of the floating point unit during the call.
struct FPStateSaver {
    int state;
    bool saved, enabled, restored;
    FPStateSaver() : enabled(true), restored(false) {}
    virtual ~FPStateSaver() {}
};
struct Effect {
    virtual long __stdcall QueryInterface(const void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct Rasterizer { void vf4F(Effect*); };

// FUNCTION: 00536f70
void Rasterizer::vf4F(Effect* effect) {
    FPStateSaver saver;
    effect->Release();
}
