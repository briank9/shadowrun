// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008fcde0();
};
// FUNCTION: 008fcde0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008fcde0() { return this; }
