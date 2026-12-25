// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00588b50();
};
// FUNCTION: 00588b50
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00588b50() { return this; }
