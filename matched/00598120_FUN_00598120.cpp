// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00598120();
};
// FUNCTION: 00598120
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00598120() { return this; }
