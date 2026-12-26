// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ac2050
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ac2050();
};
// FUNCTION: 00ac2050
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ac2050() { return this; }
