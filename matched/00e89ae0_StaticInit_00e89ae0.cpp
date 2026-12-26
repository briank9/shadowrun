// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00ee0 to run when the program ends: when there is one, frees the array behind 012798e8, which the achievement counters of a player use.
// NAME: StaticCleanup_Register_00f00ee0
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e89ae0
void StaticInit_00e89ae0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
