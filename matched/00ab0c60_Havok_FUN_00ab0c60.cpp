// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ab0c60
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ab0c60();
};
// FUNCTION: 00ab0c60
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ab0c60() { return this; }
