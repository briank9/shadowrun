// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004ee200();
};
// FUNCTION: 004ee200
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004ee200() { return this; }
