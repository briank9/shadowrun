// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0067aa20();
};
// FUNCTION: 0067aa20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0067aa20() { return this; }
