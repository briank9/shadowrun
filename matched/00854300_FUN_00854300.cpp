// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00854300();
};
// FUNCTION: 00854300
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00854300() { return this; }
