// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a5a570
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a5a570();
};
// FUNCTION: 00a5a570
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a5a570() { return this; }
