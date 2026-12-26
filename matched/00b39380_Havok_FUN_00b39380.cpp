// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00b39380
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00b39380();
};
// FUNCTION: 00b39380
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00b39380() { return this; }
