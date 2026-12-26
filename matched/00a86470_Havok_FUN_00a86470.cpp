// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a86470
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a86470();
};
// FUNCTION: 00a86470
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a86470() { return this; }
