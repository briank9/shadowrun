// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00526f30();
};
// FUNCTION: 00526f30
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00526f30() { return this; }
