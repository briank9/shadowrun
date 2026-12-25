// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0049ace0();
};
// FUNCTION: 0049ace0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0049ace0() { return this; }
