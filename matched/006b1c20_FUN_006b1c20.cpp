// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006b1c20();
};
// FUNCTION: 006b1c20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006b1c20() { return this; }
