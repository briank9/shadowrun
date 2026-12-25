// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004eed80();
};
// FUNCTION: 004eed80
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004eed80() { return this; }
