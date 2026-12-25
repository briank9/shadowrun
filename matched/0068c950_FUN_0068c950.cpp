// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0068c950();
};
// FUNCTION: 0068c950
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0068c950() { return this; }
