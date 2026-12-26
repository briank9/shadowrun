// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b75fff
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b75fff();
};
// FUNCTION: 00b75fff
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b75fff() { return this; }
