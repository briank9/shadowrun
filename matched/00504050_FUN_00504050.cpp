// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00504050();
};
// FUNCTION: 00504050
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00504050() { return this; }
