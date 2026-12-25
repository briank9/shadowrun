// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_005d4200();
};
// FUNCTION: 005d4200
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_005d4200() { return this; }
