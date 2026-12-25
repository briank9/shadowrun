// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005be0f0();
};
// FUNCTION: 005be0f0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005be0f0() { return this; }
