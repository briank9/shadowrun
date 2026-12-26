// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00abd010
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00abd010();
};
// FUNCTION: 00abd010
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00abd010() { return this; }
