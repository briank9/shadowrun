// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aaf020
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aaf020();
};
// FUNCTION: 00aaf020
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aaf020() { return this; }
