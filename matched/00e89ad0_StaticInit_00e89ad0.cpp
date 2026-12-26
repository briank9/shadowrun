// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00ec0 to run when the program ends: when there is one, frees the memory block whose address is at 012798d8 (no other code names it).
// NAME: StaticCleanup_Register_00f00ec0
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e89ad0
void StaticInit_00e89ad0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
