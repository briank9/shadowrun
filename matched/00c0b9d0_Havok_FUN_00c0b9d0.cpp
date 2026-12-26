// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00c0b9d0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00c0b9d0();
};
// FUNCTION: 00c0b9d0
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00c0b9d0() { return this; }
