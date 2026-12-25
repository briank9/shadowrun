// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0061bf00();
};
// FUNCTION: 0061bf00
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0061bf00() { return this; }
