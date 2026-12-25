// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004f5eb0();
};
// FUNCTION: 004f5eb0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004f5eb0() { return this; }
