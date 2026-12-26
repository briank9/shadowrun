// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f63538 and calls Wwise_Obj_SetVtable (009c1760); used by Wwise::Node_dtor.
// NAME: Wwise_Obj_SetValues_009aa4c0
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

// FUNCTION: 009aa4c0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c1760*)this)->ctor_dtor();
}
