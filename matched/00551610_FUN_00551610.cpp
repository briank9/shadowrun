// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00551610();
};
// FUNCTION: 00551610
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00551610() { return this; }
