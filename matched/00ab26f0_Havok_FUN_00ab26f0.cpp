// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Physics] Sets the vtable 00fe9218 (hkRigidBody) and calls hkEntity_dtor (00ac2b00).
// NAME: Havok_Obj_SetValues_00ab26f0
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThreadac2b00 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 00ab26f0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThreadac2b00*)this)->ctor_dtor();
}
