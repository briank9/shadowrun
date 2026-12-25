// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0060eb90();
};
// FUNCTION: 0060eb90
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0060eb90() { return this; }
