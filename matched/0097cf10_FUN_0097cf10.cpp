// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0097cf10();
};
// FUNCTION: 0097cf10
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0097cf10() { return this; }
