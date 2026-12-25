// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004f8980();
};
// FUNCTION: 004f8980
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004f8980() { return this; }
