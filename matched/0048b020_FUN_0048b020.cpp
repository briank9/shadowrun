// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0048b020();
};
// FUNCTION: 0048b020
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0048b020() { return this; }
