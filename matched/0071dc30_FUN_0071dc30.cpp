// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0071dc30();
};
// FUNCTION: 0071dc30
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0071dc30() { return this; }
