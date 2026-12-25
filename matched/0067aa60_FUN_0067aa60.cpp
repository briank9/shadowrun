// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0067aa60();
};
// FUNCTION: 0067aa60
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0067aa60() { return this; }
