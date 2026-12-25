// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006bac70();
};
// FUNCTION: 006bac70
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006bac70() { return this; }
