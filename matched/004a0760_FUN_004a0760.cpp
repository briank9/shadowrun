// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004a0760();
};
// FUNCTION: 004a0760
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004a0760() { return this; }
