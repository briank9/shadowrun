// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004f3dd0();
};
// FUNCTION: 004f3dd0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004f3dd0() { return this; }
