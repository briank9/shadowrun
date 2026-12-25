// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00952d10();
};
// FUNCTION: 00952d10
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00952d10() { return this; }
