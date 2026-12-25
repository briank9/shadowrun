// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_004be670();
};
// FUNCTION: 004be670
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_004be670() { return this; }
