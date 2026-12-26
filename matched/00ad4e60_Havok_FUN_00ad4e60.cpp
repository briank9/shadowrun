// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ad4e60
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ad4e60();
};
// FUNCTION: 00ad4e60
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ad4e60() { return this; }
