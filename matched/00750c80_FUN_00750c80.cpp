// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00750c80();
};
// FUNCTION: 00750c80
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00750c80() { return this; }
