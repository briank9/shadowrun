// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00b572d0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00b572d0();
};
// FUNCTION: 00b572d0
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00b572d0() { return this; }
