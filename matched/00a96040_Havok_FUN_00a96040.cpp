// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a96040
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a96040();
};
// FUNCTION: 00a96040
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a96040() { return this; }
