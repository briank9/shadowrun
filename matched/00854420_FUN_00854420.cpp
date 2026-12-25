// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_00854420();
};
// FUNCTION: 00854420
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_00854420() { return this; }
