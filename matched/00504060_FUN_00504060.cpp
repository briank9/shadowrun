// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00504060();
};
// FUNCTION: 00504060
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00504060() { return this; }
