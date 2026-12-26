// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aaa240
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aaa240();
};
// FUNCTION: 00aaa240
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aaa240() { return this; }
