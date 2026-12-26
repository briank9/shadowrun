// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Wwise_ReturnThis_009c4a00
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Wwise_FUN_009c4a00();
};
// FUNCTION: 009c4a00
NoOp_Stub_Obj* NoOp_Stub_Obj::Wwise_FUN_009c4a00() { return this; }
