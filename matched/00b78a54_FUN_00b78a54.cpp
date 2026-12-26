// STATUS: MATCH (automatch: twin of 00408300)
// DOES: [UI] Sets +0x00 of the object to the address of the global data at 00ff0d38 and calls Holder_FreeAndNull (00b768b6).
// NAME: Xui_Obj_SetValues_00b78a54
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
