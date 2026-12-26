// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00b64650
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00b64650();
};
// FUNCTION: 00b64650
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00b64650() { return this; }
