// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0081cc60();
};
// FUNCTION: 0081cc60
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0081cc60() { return this; }
