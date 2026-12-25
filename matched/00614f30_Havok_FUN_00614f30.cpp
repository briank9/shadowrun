// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00614f30();
};
// FUNCTION: 00614f30
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00614f30() { return this; }
