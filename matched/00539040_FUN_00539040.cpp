// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00539040();
};
// FUNCTION: 00539040
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00539040() { return this; }
