// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004f3e20();
};
// FUNCTION: 004f3e20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004f3e20() { return this; }
