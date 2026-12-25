// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005d93d0();
};
// FUNCTION: 005d93d0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005d93d0() { return this; }
