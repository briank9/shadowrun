// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Wwise_ReturnThis_0099aac0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Wwise_FUN_0099aac0();
};
// FUNCTION: 0099aac0
NoOp_Stub_Obj* NoOp_Stub_Obj::Wwise_FUN_0099aac0() { return this; }
