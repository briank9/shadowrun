// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004d9990();
};
// FUNCTION: 004d9990
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004d9990() { return this; }
