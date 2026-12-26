// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ac6ac0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ac6ac0();
};
// FUNCTION: 00ac6ac0
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ac6ac0() { return this; }
