// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a55180
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a55180();
};
// FUNCTION: 00a55180
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a55180() { return this; }
