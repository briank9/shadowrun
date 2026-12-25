// STATUS: MATCH
// DOES: [App] Returns the object itself.
struct NoOp_Stub_Obj {
    NoOp_Stub_Obj* NoOp_Stub();
};
// FUNCTION: 004ee170
NoOp_Stub_Obj* NoOp_Stub_Obj::NoOp_Stub() { return this; }
