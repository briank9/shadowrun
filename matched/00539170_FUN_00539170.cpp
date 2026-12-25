// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00539170();
};
// FUNCTION: 00539170
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00539170() { return this; }
