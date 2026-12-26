// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00c0a840
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00c0a840();
};
// FUNCTION: 00c0a840
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00c0a840() { return this; }
