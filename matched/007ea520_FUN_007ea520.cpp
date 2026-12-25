// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007ea520();
};
// FUNCTION: 007ea520
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007ea520() { return this; }
