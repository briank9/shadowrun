// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0051b8b0();
};
// FUNCTION: 0051b8b0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0051b8b0() { return this; }
