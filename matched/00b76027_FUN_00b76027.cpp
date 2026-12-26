// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b76027
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b76027();
};
// FUNCTION: 00b76027
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b76027() { return this; }
