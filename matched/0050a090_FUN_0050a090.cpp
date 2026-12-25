// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0050a090();
};
// FUNCTION: 0050a090
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0050a090() { return this; }
