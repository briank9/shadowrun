// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ab5d30
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ab5d30();
};
// FUNCTION: 00ab5d30
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ab5d30() { return this; }
