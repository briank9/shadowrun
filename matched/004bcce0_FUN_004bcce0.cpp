// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004bcce0();
};
// FUNCTION: 004bcce0
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004bcce0() { return this; }
