// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b7602a
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b7602a();
};
// FUNCTION: 00b7602a
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b7602a() { return this; }
