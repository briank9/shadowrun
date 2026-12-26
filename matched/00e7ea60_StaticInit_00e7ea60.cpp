// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00d60 to run when the program ends: lets go of the shared text at 011e18b0 and frees it after its last user; the scene manager, the loading screen and the start of the menus use it.
// NAME: StaticCleanup_Register_00f00d60
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e7ea60
void StaticInit_00e7ea60() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
