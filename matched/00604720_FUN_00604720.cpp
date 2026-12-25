// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00604720();
};
// FUNCTION: 00604720
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00604720() { return this; }
