// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Wwise_ReturnThis_009dac40
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Wwise_FUN_009dac40();
};
// FUNCTION: 009dac40
NoOp_Stub_Obj* NoOp_Stub_Obj::Wwise_FUN_009dac40() { return this; }
