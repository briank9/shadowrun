// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00594380();
};
// FUNCTION: 00594380
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00594380() { return this; }
