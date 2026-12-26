// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aaa220
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aaa220();
};
// FUNCTION: 00aaa220
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aaa220() { return this; }
