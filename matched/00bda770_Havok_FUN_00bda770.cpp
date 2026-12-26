// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00bda770
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00bda770();
};
// FUNCTION: 00bda770
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00bda770() { return this; }
