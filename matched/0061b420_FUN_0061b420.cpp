// STATUS: MATCH (automatch: twin of 004ee170)
// DOES: [Shared] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* FUN_0061b420();
};
// FUNCTION: 0061b420
NoOp_Stub_Obj* NoOp_Stub_Obj::FUN_0061b420() { return this; }
