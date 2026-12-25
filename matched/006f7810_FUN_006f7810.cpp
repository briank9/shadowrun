// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006f7810();
};
// FUNCTION: 006f7810
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006f7810() { return this; }
