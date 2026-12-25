// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006fbd50();
};
// FUNCTION: 006fbd50
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006fbd50() { return this; }
