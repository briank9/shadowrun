// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00789200();
};
// FUNCTION: 00789200
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00789200() { return this; }
