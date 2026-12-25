// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005f0060();
};
// FUNCTION: 005f0060
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005f0060() { return this; }
