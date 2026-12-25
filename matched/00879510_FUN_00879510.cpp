// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00879510();
};
// FUNCTION: 00879510
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00879510() { return this; }
