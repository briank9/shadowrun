// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00504b20();
};
// FUNCTION: 00504b20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00504b20() { return this; }
