// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00b11310
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00b11310();
};
// FUNCTION: 00b11310
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00b11310() { return this; }
