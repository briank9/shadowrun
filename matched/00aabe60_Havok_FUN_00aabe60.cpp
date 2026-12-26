// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aabe60
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aabe60();
};
// FUNCTION: 00aabe60
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aabe60() { return this; }
