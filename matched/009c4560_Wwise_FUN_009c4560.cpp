// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Audio] Sets the vtable 00f64b08 and calls 009c1ad0.
// NAME: Wwise_Obj_SetValues_009c4560
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9c1ad0 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009c4560
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c1ad0*)this)->ctor_dtor();
}
