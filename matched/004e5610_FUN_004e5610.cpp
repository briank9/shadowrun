// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004e5610();
};
// FUNCTION: 004e5610
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004e5610() { return this; }
