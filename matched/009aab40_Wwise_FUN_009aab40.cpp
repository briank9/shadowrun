// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Audio] Sets the vtable 00f635e4 and calls Wwise_Obj_SetVtable (009c1760).
// NAME: Wwise_Obj_SetValues_009aab40
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9c1760 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009aab40
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c1760*)this)->ctor_dtor();
}
