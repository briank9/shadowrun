// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0089f400();
};
// FUNCTION: 0089f400
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0089f400() { return this; }
