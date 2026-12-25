// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004f8860();
};
// FUNCTION: 004f8860
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004f8860() { return this; }
