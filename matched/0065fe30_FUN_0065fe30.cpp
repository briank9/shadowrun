// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0065fe30();
};
// FUNCTION: 0065fe30
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0065fe30() { return this; }
