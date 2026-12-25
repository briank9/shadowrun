// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00505510();
};
// FUNCTION: 00505510
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00505510() { return this; }
