// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a7bd90
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a7bd90();
};
// FUNCTION: 00a7bd90
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a7bd90() { return this; }
