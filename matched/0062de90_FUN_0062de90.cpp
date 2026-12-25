// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0062de90();
};
// FUNCTION: 0062de90
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0062de90() { return this; }
