// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ac6aa0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ac6aa0();
};
// FUNCTION: 00ac6aa0
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ac6aa0() { return this; }
