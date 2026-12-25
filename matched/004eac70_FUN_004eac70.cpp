// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004eac70();
};
// FUNCTION: 004eac70
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004eac70() { return this; }
