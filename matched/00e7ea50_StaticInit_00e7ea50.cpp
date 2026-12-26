// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00d30 to run when the program ends: lets go of the shared text at 011dcfe4 and frees it after its last user; the scene manager, the loading screen and the start of the menus use it.
// NAME: StaticCleanup_Register_00f00d30
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e7ea50
void StaticInit_00e7ea50() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
