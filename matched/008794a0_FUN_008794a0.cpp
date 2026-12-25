// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008794a0();
};
// FUNCTION: 008794a0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008794a0() { return this; }
