// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f01477 to run when the program ends: frees the entries of a table with 27 rows of the menu library at 019874f0.
// NAME: StaticCleanup_Register_00f01477
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee4863
void StaticInit_00ee4863() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
