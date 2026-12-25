// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006f8c40();
};
// FUNCTION: 006f8c40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006f8c40() { return this; }
