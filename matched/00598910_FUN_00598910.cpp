// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00598910();
};
// FUNCTION: 00598910
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00598910() { return this; }
