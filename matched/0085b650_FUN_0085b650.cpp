// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0085b650();
};
// FUNCTION: 0085b650
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0085b650() { return this; }
