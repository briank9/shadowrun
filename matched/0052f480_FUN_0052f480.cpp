// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0052f480();
};
// FUNCTION: 0052f480
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0052f480() { return this; }
