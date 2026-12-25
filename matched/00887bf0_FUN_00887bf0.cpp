// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00887bf0();
};
// FUNCTION: 00887bf0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00887bf0() { return this; }
