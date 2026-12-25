// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004dba20();
};
// FUNCTION: 004dba20
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004dba20() { return this; }
