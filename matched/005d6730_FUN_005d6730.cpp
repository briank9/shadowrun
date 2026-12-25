// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005d6730();
};
// FUNCTION: 005d6730
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005d6730() { return this; }
