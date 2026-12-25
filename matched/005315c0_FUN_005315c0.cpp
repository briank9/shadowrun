// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005315c0();
};
// FUNCTION: 005315c0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005315c0() { return this; }
