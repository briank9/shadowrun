// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00abe420
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00abe420();
};
// FUNCTION: 00abe420
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00abe420() { return this; }
