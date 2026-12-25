// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0046b680();
};
// FUNCTION: 0046b680
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0046b680() { return this; }
