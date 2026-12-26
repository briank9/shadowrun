// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f01010 to run when the program ends: empties the global linked list at 010f906c, which messages with replicated data use.
// NAME: StaticCleanup_Register_00f01010
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e913a0
void StaticInit_00e913a0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
