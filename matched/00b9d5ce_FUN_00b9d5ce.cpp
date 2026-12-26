// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b9d5ce
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b9d5ce();
};
// FUNCTION: 00b9d5ce
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b9d5ce() { return this; }
