// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00617970();
};
// FUNCTION: 00617970
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00617970() { return this; }
