// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the function 00f01210 to run when the program ends; it is empty, so nothing happens then.
// NAME: StaticCleanup_Register_00f01210
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ea8b90
void StaticInit_00ea8b90() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
