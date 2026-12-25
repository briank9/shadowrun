// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0060e120();
};
// FUNCTION: 0060e120
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0060e120() { return this; }
