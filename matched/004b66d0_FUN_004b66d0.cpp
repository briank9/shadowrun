// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004b66d0();
};
// FUNCTION: 004b66d0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004b66d0() { return this; }
