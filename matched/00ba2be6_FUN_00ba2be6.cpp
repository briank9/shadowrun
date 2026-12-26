// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00ba2be6
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00ba2be6();
};
// FUNCTION: 00ba2be6
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00ba2be6() { return this; }
