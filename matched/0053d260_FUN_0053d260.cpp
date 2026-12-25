// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0053d260();
};
// FUNCTION: 0053d260
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0053d260() { return this; }
