// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007a9aa0();
};
// FUNCTION: 007a9aa0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007a9aa0() { return this; }
