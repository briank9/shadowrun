// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] If the value at +0x74 of the object equals 2, clears +0x74 and calls Callbacks_DispatchPendingByType (009b5bf0); used by Wwise::ActionUnload_Execute.
struct S {
    char pad[0x74];
    int state;
    void Dispatch();
    void State_ResetTwoAndDispatch();
};
// FUNCTION: 009b5e60
void S::State_ResetTwoAndDispatch() { if (state == 2) { state = 0; Dispatch(); } }
