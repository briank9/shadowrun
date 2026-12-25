// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004fc930();
};
// FUNCTION: 004fc930
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004fc930() { return this; }
