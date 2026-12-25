// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008c6a40();
};
// FUNCTION: 008c6a40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008c6a40() { return this; }
