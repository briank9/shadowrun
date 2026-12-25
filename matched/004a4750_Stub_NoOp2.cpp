// STATUS: MATCH
// DOES: [Shared] Does nothing; an empty function.
// FLAGS: /Od
struct Stub_NoOp_Obj {
    void Stub_NoOp(void);
};
// FUNCTION: 004a4750
void Stub_NoOp_Obj::Stub_NoOp(void) {
}
