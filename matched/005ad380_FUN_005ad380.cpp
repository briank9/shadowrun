// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005ad380();
};
// FUNCTION: 005ad380
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005ad380() { return this; }
