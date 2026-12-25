// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0089ac10();
};
// FUNCTION: 0089ac10
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0089ac10() { return this; }
