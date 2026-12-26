// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ab0210
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ab0210();
};
// FUNCTION: 00ab0210
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ab0210() { return this; }
