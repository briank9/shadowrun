// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00916570();
};
// FUNCTION: 00916570
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00916570() { return this; }
