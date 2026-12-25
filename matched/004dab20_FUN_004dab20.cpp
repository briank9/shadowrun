// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004dab20();
};
// FUNCTION: 004dab20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004dab20() { return this; }
