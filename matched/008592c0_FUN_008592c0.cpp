// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008592c0();
};
// FUNCTION: 008592c0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008592c0() { return this; }
