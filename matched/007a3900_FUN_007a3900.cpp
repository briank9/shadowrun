// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007a3900();
};
// FUNCTION: 007a3900
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007a3900() { return this; }
