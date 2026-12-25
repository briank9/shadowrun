// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005c66f0();
};
// FUNCTION: 005c66f0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005c66f0() { return this; }
