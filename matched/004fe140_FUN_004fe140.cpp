// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004fe140();
};
// FUNCTION: 004fe140
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004fe140() { return this; }
