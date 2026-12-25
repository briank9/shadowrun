// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00859460();
};
// FUNCTION: 00859460
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00859460() { return this; }
