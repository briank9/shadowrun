// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008ae610();
};
// FUNCTION: 008ae610
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008ae610() { return this; }
