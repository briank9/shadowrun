// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f014d6 to run when the program ends: destroys the list of the menu library at 01988594 and frees its memory.
// NAME: StaticCleanup_Register_00f014d6
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee489d
void StaticInit_00ee489d() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
