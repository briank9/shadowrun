// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00438590();
};
// FUNCTION: 00438590
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00438590() { return this; }
