// STATUS: MATCH (automatch: twin of 00408300)
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread9c6ec0 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 009c4150
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread9c6ec0*)this)->ctor_dtor();
}
