// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007702c0();
};
// FUNCTION: 007702c0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007702c0() { return this; }
