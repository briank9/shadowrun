// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00481610();
};
// FUNCTION: 00481610
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00481610() { return this; }
