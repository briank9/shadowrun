// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00681930();
};
// FUNCTION: 00681930
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00681930() { return this; }
