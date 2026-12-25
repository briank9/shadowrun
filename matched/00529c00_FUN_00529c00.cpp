// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00529c00();
};
// FUNCTION: 00529c00
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00529c00() { return this; }
