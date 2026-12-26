// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ae1d50
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ae1d50();
};
// FUNCTION: 00ae1d50
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ae1d50() { return this; }
