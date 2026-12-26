// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b7605a
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b7605a();
};
// FUNCTION: 00b7605a
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b7605a() { return this; }
