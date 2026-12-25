// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008322f0();
};
// FUNCTION: 008322f0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008322f0() { return this; }
