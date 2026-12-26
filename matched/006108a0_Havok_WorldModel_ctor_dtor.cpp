// STATUS: MATCH
// DOES: [Core] Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
extern char srPCRenderThread_vftable;

namespace Generic {
struct WorldModel50bfa0 {
    void* vptr_0;
    void __thiscall ctor_dtor();
};
}

struct srPCRenderThread {
    void* vptr_0;
    void __thiscall ctor_dtor();
};

// FUNCTION: 006108a0
void __thiscall srPCRenderThread::ctor_dtor()
{
    this->vptr_0 = (void*)&srPCRenderThread_vftable;
    return ((Generic::WorldModel50bfa0*)this)->ctor_dtor();
}
