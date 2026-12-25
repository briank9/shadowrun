// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008482d0();
};
// FUNCTION: 008482d0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008482d0() { return this; }
