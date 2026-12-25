// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0077c230();
};
// FUNCTION: 0077c230
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0077c230() { return this; }
