// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004dae40();
};
// FUNCTION: 004dae40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004dae40() { return this; }
