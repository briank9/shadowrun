// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005515e0();
};
// FUNCTION: 005515e0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005515e0() { return this; }
