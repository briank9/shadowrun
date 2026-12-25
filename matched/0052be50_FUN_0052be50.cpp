// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0052be50();
};
// FUNCTION: 0052be50
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0052be50() { return this; }
