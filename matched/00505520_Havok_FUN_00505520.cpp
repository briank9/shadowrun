// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00505520();
};
// FUNCTION: 00505520
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00505520() { return this; }
