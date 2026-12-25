// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00614e50();
};
// FUNCTION: 00614e50
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00614e50() { return this; }
