// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00da0 to run when the program ends: when there is one, frees the array of all file request queues (01268d74).
// NAME: StaticCleanup_Register_00f00da0
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e81690
void StaticInit_00e81690() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
