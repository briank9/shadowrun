// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006d8090();
};
// FUNCTION: 006d8090
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006d8090() { return this; }
