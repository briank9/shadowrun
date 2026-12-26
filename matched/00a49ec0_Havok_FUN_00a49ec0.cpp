// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Core] Sets the vtable 00fc9c28 (hkThreadMemory) and calls 00a49e90.
// NAME: Havok_Obj_SetValues_00a49ec0
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThreada49e90 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 00a49ec0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThreada49e90*)this)->ctor_dtor();
}
