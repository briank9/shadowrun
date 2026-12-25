// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008da5f0();
};
// FUNCTION: 008da5f0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008da5f0() { return this; }
