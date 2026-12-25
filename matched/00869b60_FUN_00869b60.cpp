// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00869b60();
};
// FUNCTION: 00869b60
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00869b60() { return this; }
