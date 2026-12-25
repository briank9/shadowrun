// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00618460();
};
// FUNCTION: 00618460
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00618460() { return this; }
