// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007b0470();
};
// FUNCTION: 007b0470
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007b0470() { return this; }
