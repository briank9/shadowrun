// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0068c970();
};
// FUNCTION: 0068c970
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0068c970() { return this; }
