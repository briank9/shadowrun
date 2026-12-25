// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007fe590();
};
// FUNCTION: 007fe590
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007fe590() { return this; }
