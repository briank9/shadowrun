// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0077c2b0();
};
// FUNCTION: 0077c2b0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0077c2b0() { return this; }
