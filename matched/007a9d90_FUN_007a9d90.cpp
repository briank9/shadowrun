// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007a9d90();
};
// FUNCTION: 007a9d90
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007a9d90() { return this; }
