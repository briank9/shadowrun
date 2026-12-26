// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f014e0 to run when the program ends: destroys the list of the menu library at 019885a4 and frees its memory.
// NAME: StaticCleanup_Register_00f014e0
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee48a9
void StaticInit_00ee48a9() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
