// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0061cbd0();
};
// FUNCTION: 0061cbd0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0061cbd0() { return this; }
