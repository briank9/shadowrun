// STATUS: 0.0% first draft
extern int vftable_KeyedCurve;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;
struct KeyedBase {
    void* vf;
    char pad_0[4];
    void Stub_NoOp3();
};
namespace PixelStorm {
struct KeyedCurve {
    KeyedBase base;
    void* keys;
    void ctor_dtor();
};
}
// FUNCTION: 006ecb20
void PixelStorm::KeyedCurve::ctor_dtor() {
    base.vf = (void*)&vftable_KeyedCurve;
    if (keys != 0) Mem_FreeOrRelease(keys, DAT_011e86d8);
    base.Stub_NoOp3();
}
