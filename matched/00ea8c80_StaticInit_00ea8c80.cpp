// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the function 00f012c0 to run when the program ends; it is empty, so nothing happens then.
// NAME: StaticCleanup_Register_00f012c0
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ea8c80
void StaticInit_00ea8c80() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
