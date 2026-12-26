// STATUS: MATCH
// DOES: [Physics] Sets the vtable 00fec05c (hkBinaryPackfileWriter) and calls 00b4cc40; used by Havok::RagDoll::Serialize and 1 more function.
// NAME: Obj_SetValues_00b49f90
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThreadb4cc40 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 00b49f90
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThreadb4cc40*)this)->ctor_dtor();
}
