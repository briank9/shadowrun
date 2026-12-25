// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00454350();
};
// FUNCTION: 00454350
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00454350() { return this; }
