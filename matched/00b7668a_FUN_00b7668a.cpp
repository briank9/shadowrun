// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b7668a
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b7668a();
};
// FUNCTION: 00b7668a
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b7668a() { return this; }
