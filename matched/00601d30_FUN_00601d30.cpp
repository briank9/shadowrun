// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00601d30();
};
// FUNCTION: 00601d30
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00601d30() { return this; }
