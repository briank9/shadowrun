// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00ac2070
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00ac2070();
};
// FUNCTION: 00ac2070
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00ac2070() { return this; }
