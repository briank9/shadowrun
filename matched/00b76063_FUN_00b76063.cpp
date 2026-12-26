// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Xui_ReturnThis_00b76063
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00b76063();
};
// FUNCTION: 00b76063
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00b76063() { return this; }
