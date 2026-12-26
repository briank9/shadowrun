// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00adad40
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00adad40();
};
// FUNCTION: 00adad40
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00adad40() { return this; }
