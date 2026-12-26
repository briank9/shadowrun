// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Audio] Sets the vtable 00f648f0 and calls 009a9250.
// NAME: Wwise_Obj_SetValues_009c2ae0
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9a9250 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009c2ae0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9a9250*)this)->ctor_dtor();
}
