// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007ab1c0();
};
// FUNCTION: 007ab1c0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007ab1c0() { return this; }
