// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0048b030();
};
// FUNCTION: 0048b030
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0048b030() { return this; }
