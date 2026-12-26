// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00abb480
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00abb480();
};
// FUNCTION: 00abb480
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00abb480() { return this; }
