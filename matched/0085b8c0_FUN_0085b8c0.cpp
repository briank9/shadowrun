// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0085b8c0();
};
// FUNCTION: 0085b8c0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0085b8c0() { return this; }
