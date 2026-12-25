// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0082a600();
};
// FUNCTION: 0082a600
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0082a600() { return this; }
