// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f0148b to run when the program ends: destroys the list of the menu library at 01988520 and frees its memory.
// NAME: StaticCleanup_Register_00f0148b
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee4891
void StaticInit_00ee4891() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
