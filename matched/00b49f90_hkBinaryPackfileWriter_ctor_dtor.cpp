// STATUS: MATCH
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
