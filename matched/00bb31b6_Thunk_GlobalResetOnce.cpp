// STATUS: MATCH (real size 10; the function table had 11, one byte of the next function)
// DOES: [Runtime] Runs two start-up reset functions one after the other; the second one is reached by a jump.
void Global_ResetOnce();
void Stub_bb21b4();
// FUNCTION: 00bb31b6
void Thunk_GlobalResetOnce() {
    Global_ResetOnce();
    Stub_bb21b4();
}
