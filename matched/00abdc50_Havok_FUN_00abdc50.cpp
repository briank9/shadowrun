// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00abdc50
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00abdc50();
};
// FUNCTION: 00abdc50
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00abdc50() { return this; }
