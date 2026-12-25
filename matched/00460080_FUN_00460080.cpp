// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00460080();
};
// FUNCTION: 00460080
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00460080() { return this; }
