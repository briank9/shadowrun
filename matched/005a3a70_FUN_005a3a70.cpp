// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005a3a70();
};
// FUNCTION: 005a3a70
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005a3a70() { return this; }
