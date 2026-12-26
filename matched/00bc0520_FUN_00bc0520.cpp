// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: ReturnThis_00bc0520
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00bc0520();
};
// FUNCTION: 00bc0520
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00bc0520() { return this; }
