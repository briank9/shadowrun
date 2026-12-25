// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00672430();
};
// FUNCTION: 00672430
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00672430() { return this; }
