// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_006f5000();
};
// FUNCTION: 006f5000
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_006f5000() { return this; }
