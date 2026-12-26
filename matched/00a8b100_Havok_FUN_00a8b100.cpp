// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a8b100
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a8b100();
};
// FUNCTION: 00a8b100
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a8b100() { return this; }
