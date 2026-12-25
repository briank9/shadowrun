// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00555690();
};
// FUNCTION: 00555690
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00555690() { return this; }
