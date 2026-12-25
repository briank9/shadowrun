// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007da190();
};
// FUNCTION: 007da190
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007da190() { return this; }
