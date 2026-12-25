// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0091ea40();
};
// FUNCTION: 0091ea40
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0091ea40() { return this; }
