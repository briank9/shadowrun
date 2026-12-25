// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008d6290();
};
// FUNCTION: 008d6290
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008d6290() { return this; }
