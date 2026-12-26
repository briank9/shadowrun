// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00adc690
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00adc690();
};
// FUNCTION: 00adc690
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00adc690() { return this; }
