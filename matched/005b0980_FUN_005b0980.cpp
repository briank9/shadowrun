// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005b0980();
};
// FUNCTION: 005b0980
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005b0980() { return this; }
