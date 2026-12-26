// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ad4b80
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ad4b80();
};
// FUNCTION: 00ad4b80
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ad4b80() { return this; }
