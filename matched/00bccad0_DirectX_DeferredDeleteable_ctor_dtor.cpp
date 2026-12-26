// STATUS: MATCH
// DOES: [Animation] Sets the vtable 00f27eac (DirectX::DeferredDeleteable); used by 6 functions.
// NAME: Obj_SetValues_00bccad0
namespace DirectX {
struct DeferredDeleteable {
    virtual ~DeferredDeleteable();
};
}
// FUNCTION: 00bccad0
DirectX::DeferredDeleteable::~DeferredDeleteable() {}
