// STATUS: 36.4% vtable calls become call [eax+N] directly; original loads the slot into edx before the push
// FLAGS: /O1 /Gy
extern void* g_orderFormSvc;
namespace gaia {
struct OrderFormAI { virtual void vf00(int); virtual void vf01(); };
}
typedef void (__thiscall *VfnThis)(void* self, void* arg);
typedef void (__thiscall *VfnInt)(void* self, int arg);
// FUNCTION: 00bc8590
void gaia::OrderFormAI::vf01() {
    void* svc = g_orderFormSvc;
    void** vt0 = *(void***)svc; VfnThis f = (VfnThis)vt0[11];
    f(svc, this);
    if (this != 0) {
        VfnInt g = (VfnInt)(*(void***)this)[0];
        g(this, 1);
    }
}
