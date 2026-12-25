// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007a9c10();
};
// FUNCTION: 007a9c10
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007a9c10() { return this; }
