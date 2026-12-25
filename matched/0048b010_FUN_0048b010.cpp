// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0048b010();
};
// FUNCTION: 0048b010
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0048b010() { return this; }
