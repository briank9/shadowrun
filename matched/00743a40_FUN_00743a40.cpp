// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00743a40();
};
// FUNCTION: 00743a40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00743a40() { return this; }
