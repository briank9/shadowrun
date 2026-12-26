// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: ReturnThis_00baaf85
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00baaf85();
};
// FUNCTION: 00baaf85
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00baaf85() { return this; }
