// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_008da700();
};
// FUNCTION: 008da700
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_008da700() { return this; }
