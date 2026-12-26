// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b766d5
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b766d5();
};
// FUNCTION: 00b766d5
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b766d5() { return this; }
