// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b73de9
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b73de9();
};
// FUNCTION: 00b73de9
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b73de9() { return this; }
