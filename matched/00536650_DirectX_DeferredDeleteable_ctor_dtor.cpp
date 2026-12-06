// STATUS: MATCH
extern char g_vftable_DeferredDeleteable[];

namespace DirectX {
struct DeferredDeleteable {
    void* vftable;
    void ctor_dtor();
};
}

// FUNCTION: 00536650
void DirectX::DeferredDeleteable::ctor_dtor()
{
    this->vftable = (void*)g_vftable_DeferredDeleteable;
}
