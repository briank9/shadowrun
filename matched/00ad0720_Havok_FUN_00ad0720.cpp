// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ad0720
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ad0720();
};
// FUNCTION: 00ad0720
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ad0720() { return this; }
