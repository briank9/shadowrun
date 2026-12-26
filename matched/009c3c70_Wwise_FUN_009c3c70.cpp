// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Audio] Sets the vtable 00f64a58 and calls 009c6ec0.
// NAME: Wwise_Obj_SetValues_009c3c70
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9c6ec0 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009c3c70
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c6ec0*)this)->ctor_dtor();
}
