// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00504090();
};
// FUNCTION: 00504090
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00504090() { return this; }
