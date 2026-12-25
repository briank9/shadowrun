// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006c4020();
};
// FUNCTION: 006c4020
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006c4020() { return this; }
