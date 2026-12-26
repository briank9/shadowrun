// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a73520
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a73520();
};
// FUNCTION: 00a73520
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a73520() { return this; }
