// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0086f910();
};
// FUNCTION: 0086f910
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0086f910() { return this; }
