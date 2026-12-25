// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006fcb20();
};
// FUNCTION: 006fcb20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006fcb20() { return this; }
