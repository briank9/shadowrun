// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: ReturnThis_00bcd710
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00bcd710();
};
// FUNCTION: 00bcd710
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00bcd710() { return this; }
