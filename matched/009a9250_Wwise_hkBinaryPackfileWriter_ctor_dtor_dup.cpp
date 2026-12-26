// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f634f4 and calls Wwise_Obj_SetVtable (009c1760); used by Wwise_Obj_DeletingDtorHkWriter and 19 more functions.
// NAME: Wwise_Obj_SetValues_009a9250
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

// FUNCTION: 009a9250
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c1760*)this)->ctor_dtor();
}
