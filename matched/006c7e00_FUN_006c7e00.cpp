// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [Core] Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
extern char srPCRenderThread_vftable;

namespace Generic {
struct BillboardRenderer6d6e00 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 006c7e00
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::BillboardRenderer6d6e00*)this)->ctor_dtor();
}
