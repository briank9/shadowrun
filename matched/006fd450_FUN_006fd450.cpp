// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006fd450();
};
// FUNCTION: 006fd450
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006fd450() { return this; }
