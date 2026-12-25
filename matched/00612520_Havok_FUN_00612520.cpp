// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00612520();
};
// FUNCTION: 00612520
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00612520() { return this; }
