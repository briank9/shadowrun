// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0078b240();
};
// FUNCTION: 0078b240
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0078b240() { return this; }
