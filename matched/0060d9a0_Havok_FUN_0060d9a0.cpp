// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Core] Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
extern char srPCRenderThread_vftable;

namespace Generic {
struct hkAllRayHitCollector60d900 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 0060d9a0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::hkAllRayHitCollector60d900*)this)->ctor_dtor();
}
