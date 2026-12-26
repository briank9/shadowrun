// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ad4b50
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ad4b50();
};
// FUNCTION: 00ad4b50
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ad4b50() { return this; }
