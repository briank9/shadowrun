// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00628950();
};
// FUNCTION: 00628950
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00628950() { return this; }
