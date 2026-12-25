// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0061b430();
};
// FUNCTION: 0061b430
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0061b430() { return this; }
