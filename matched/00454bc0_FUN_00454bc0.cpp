// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00454bc0();
};
// FUNCTION: 00454bc0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00454bc0() { return this; }
