// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00734170();
};
// FUNCTION: 00734170
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00734170() { return this; }
