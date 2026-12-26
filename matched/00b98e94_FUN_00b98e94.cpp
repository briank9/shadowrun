// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b98e94
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b98e94();
};
// FUNCTION: 00b98e94
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b98e94() { return this; }
