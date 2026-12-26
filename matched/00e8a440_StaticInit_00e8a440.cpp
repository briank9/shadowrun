// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00f40 to run when the program ends: when there is one, frees the shared memory for corner points (01279ae0).
// NAME: StaticCleanup_Register_00f00f40
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e8a440
void StaticInit_00e8a440() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
