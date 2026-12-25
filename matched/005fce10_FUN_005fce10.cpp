// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005fce10();
};
// FUNCTION: 005fce10
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005fce10() { return this; }
