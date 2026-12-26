// STATUS: MATCH
// DOES: [Core] Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
extern char srPCRenderThread_vftable;

namespace Generic {
struct TriggeredThread6108a0 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 0058a790
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::TriggeredThread6108a0*)this)->ctor_dtor();
}
