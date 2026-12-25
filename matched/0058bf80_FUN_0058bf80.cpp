// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0058bf80();
};
// FUNCTION: 0058bf80
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0058bf80() { return this; }
