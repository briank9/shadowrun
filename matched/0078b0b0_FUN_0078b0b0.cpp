// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0078b0b0();
};
// FUNCTION: 0078b0b0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0078b0b0() { return this; }
