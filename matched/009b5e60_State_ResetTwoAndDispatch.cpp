// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x74];
    int state;
    void Dispatch();
    void State_ResetTwoAndDispatch();
};
// FUNCTION: 009b5e60
void S::State_ResetTwoAndDispatch() { if (state == 2) { state = 0; Dispatch(); } }
