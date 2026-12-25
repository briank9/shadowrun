// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005f7c90();
};
// FUNCTION: 005f7c90
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005f7c90() { return this; }
