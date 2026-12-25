// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004eede0();
};
// FUNCTION: 004eede0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004eede0() { return this; }
