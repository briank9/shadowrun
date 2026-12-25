// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0046e980();
};
// FUNCTION: 0046e980
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0046e980() { return this; }
