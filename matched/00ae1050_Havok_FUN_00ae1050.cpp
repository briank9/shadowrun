// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ae1050
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ae1050();
};
// FUNCTION: 00ae1050
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ae1050() { return this; }
