// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005d1da0();
};
// FUNCTION: 005d1da0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005d1da0() { return this; }
