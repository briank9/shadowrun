// STATUS: MATCH (automatch: twin of 00408300)
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThreadb768b6 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 00b78a54
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThreadb768b6*)this)->ctor_dtor();
}
