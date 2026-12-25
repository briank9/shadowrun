// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00662c80();
};
// FUNCTION: 00662c80
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00662c80() { return this; }
