// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00844ba0();
};
// FUNCTION: 00844ba0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00844ba0() { return this; }
