// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004a05f0();
};
// FUNCTION: 004a05f0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004a05f0() { return this; }
