// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aa3f50
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aa3f50();
};
// FUNCTION: 00aa3f50
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aa3f50() { return this; }
