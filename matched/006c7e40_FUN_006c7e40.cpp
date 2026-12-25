// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006c7e40();
};
// FUNCTION: 006c7e40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006c7e40() { return this; }
