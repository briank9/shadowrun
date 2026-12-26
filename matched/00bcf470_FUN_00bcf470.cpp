// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Core] Sets the vtable 00f49888 (DirectX::JoystickSwitchBinding) and calls 00bcf100.
// NAME: Obj_SetValues_00bcf470
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThreadbcf100 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 00bcf470
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThreadbcf100*)this)->ctor_dtor();
}
