// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007a9b60();
};
// FUNCTION: 007a9b60
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007a9b60() { return this; }
