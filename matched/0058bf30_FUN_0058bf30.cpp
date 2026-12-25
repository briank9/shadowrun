// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0058bf30();
};
// FUNCTION: 0058bf30
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0058bf30() { return this; }
