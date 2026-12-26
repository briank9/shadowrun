// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ac3010
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ac3010();
};
// FUNCTION: 00ac3010
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ac3010() { return this; }
