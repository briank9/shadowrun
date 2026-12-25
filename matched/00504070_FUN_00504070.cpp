// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00504070();
};
// FUNCTION: 00504070
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00504070() { return this; }
