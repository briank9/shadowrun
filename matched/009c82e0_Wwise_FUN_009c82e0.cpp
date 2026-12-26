// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Wwise_ReturnThis_009c82e0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Wwise_FUN_009c82e0();
};
// FUNCTION: 009c82e0
NoOp_Stub_Obj* NoOp_Stub_Obj::Wwise_FUN_009c82e0() { return this; }
