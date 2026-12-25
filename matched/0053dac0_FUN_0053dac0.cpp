// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0053dac0();
};
// FUNCTION: 0053dac0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0053dac0() { return this; }
