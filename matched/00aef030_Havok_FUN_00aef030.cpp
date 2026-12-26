// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00aef030
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00aef030();
};
// FUNCTION: 00aef030
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00aef030() { return this; }
