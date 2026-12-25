// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005f2930();
};
// FUNCTION: 005f2930
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005f2930() { return this; }
