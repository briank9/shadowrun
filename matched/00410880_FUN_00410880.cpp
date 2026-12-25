// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00410880();
};
// FUNCTION: 00410880
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00410880() { return this; }
