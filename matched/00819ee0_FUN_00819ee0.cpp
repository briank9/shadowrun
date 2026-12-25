// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00819ee0();
};
// FUNCTION: 00819ee0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00819ee0() { return this; }
