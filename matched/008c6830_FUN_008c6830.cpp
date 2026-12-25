// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008c6830();
};
// FUNCTION: 008c6830
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008c6830() { return this; }
