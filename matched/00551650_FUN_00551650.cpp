// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00551650();
};
// FUNCTION: 00551650
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00551650() { return this; }
