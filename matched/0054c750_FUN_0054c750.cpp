// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0054c750();
};
// FUNCTION: 0054c750
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0054c750() { return this; }
