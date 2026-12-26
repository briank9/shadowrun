// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b7669f
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b7669f();
};
// FUNCTION: 00b7669f
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b7669f() { return this; }
