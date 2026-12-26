// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f64f08 and calls Wwise::Action_dtor (009c18c0); used by Wwise_Dtor_ResetVtblAndDelete and 9 more functions.
// NAME: Wwise_Obj_SetValues_009c6ec0
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9c18c0 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009c6ec0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c18c0*)this)->ctor_dtor();
}
