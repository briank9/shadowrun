// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0052c5a0();
};
// FUNCTION: 0052c5a0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0052c5a0() { return this; }
