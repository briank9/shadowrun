// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00b66730
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00b66730();
};
// FUNCTION: 00b66730
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00b66730() { return this; }
