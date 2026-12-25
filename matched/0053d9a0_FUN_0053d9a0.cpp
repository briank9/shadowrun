// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0053d9a0();
};
// FUNCTION: 0053d9a0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0053d9a0() { return this; }
