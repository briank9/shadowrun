// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00abf880
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00abf880();
};
// FUNCTION: 00abf880
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00abf880() { return this; }
