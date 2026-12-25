// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00551630();
};
// FUNCTION: 00551630
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00551630() { return this; }
