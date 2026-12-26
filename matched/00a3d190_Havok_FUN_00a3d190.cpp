// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast).
// NAME: Havok_ReturnThis_00a3d190
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* Havok_FUN_00a3d190();
};
// FUNCTION: 00a3d190
NoOp_Stub_Obj* NoOp_Stub_Obj::Havok_FUN_00a3d190() { return this; }
