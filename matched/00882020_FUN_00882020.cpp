// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00882020();
};
// FUNCTION: 00882020
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00882020() { return this; }
