// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008a3290();
};
// FUNCTION: 008a3290
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008a3290() { return this; }
