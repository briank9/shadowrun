// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004ced30();
};
// FUNCTION: 004ced30
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004ced30() { return this; }
