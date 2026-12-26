// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: ReturnThis_00bc8cc0
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00bc8cc0();
};
// FUNCTION: 00bc8cc0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00bc8cc0() { return this; }
