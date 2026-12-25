// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00546f40();
};
// FUNCTION: 00546f40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00546f40() { return this; }
