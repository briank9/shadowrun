// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ae9980
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ae9980();
};
// FUNCTION: 00ae9980
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ae9980() { return this; }
