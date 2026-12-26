// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00ba326c
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00ba326c();
};
// FUNCTION: 00ba326c
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00ba326c() { return this; }
