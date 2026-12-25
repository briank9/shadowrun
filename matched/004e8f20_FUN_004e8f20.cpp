// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004e8f20();
};
// FUNCTION: 004e8f20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004e8f20() { return this; }
