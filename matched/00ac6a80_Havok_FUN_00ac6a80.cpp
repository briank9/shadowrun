// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ac6a80
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ac6a80();
};
// FUNCTION: 00ac6a80
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ac6a80() { return this; }
