// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00865900();
};
// FUNCTION: 00865900
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00865900() { return this; }
