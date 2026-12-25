// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00531580();
};
// FUNCTION: 00531580
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00531580() { return this; }
