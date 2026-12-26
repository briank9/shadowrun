// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00b5d660
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00b5d660();
};
// FUNCTION: 00b5d660
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00b5d660() { return this; }
