// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004d3930();
};
// FUNCTION: 004d3930
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004d3930() { return this; }
