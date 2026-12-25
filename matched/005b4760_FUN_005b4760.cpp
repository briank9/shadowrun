// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005b4760();
};
// FUNCTION: 005b4760
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005b4760() { return this; }
