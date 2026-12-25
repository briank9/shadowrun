// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008abe60();
};
// FUNCTION: 008abe60
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008abe60() { return this; }
