// STATUS: MATCH (automatch: twin of 00408300)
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
