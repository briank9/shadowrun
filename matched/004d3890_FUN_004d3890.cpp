// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004d3890();
};
// FUNCTION: 004d3890
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004d3890() { return this; }
