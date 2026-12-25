// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00750d10();
};
// FUNCTION: 00750d10
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00750d10() { return this; }
