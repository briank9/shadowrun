// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00885c70();
};
// FUNCTION: 00885c70
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00885c70() { return this; }
