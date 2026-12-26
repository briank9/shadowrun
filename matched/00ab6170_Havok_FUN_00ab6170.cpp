// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ab6170
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ab6170();
};
// FUNCTION: 00ab6170
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ab6170() { return this; }
