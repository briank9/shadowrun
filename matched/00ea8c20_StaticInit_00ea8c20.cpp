// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the function 00f01270 to run when the program ends; it is empty, so nothing happens then.
// NAME: StaticCleanup_Register_00f01270
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ea8c20
void StaticInit_00ea8c20() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
