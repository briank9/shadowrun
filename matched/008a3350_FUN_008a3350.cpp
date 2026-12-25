// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008a3350();
};
// FUNCTION: 008a3350
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008a3350() { return this; }
