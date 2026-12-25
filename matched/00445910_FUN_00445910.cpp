// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00445910();
};
// FUNCTION: 00445910
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00445910() { return this; }
