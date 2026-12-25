// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007eae00();
};
// FUNCTION: 007eae00
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007eae00() { return this; }
