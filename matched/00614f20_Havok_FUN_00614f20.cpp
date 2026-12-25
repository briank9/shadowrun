// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00614f20();
};
// FUNCTION: 00614f20
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00614f20() { return this; }
