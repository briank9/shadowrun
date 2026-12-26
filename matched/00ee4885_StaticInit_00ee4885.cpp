// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f01481 to run when the program ends: frees the memory block of the menu library at 019884f8 and clears its two numbers.
// NAME: StaticCleanup_Register_00f01481
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee4885
void StaticInit_00ee4885() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
