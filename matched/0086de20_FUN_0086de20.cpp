// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0086de20();
};
// FUNCTION: 0086de20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0086de20() { return this; }
