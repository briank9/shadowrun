// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0053a460();
};
// FUNCTION: 0053a460
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0053a460() { return this; }
