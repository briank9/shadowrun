// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Audio] Sets the vtable 00f65578 and calls Wwise_Obj_SetVtableOnly (009d8140).
// NAME: Wwise_Obj_SetValues_009d54d0
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9d8140 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009d54d0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9d8140*)this)->ctor_dtor();
}
