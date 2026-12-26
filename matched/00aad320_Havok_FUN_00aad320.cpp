// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aad320
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aad320();
};
// FUNCTION: 00aad320
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aad320() { return this; }
