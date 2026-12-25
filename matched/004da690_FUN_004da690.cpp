// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004da690();
};
// FUNCTION: 004da690
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004da690() { return this; }
