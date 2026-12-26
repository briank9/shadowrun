// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b766ab
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b766ab();
};
// FUNCTION: 00b766ab
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b766ab() { return this; }
