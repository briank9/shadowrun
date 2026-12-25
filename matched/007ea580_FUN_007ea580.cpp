// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_007ea580();
};
// FUNCTION: 007ea580
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_007ea580() { return this; }
