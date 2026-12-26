// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00f00 to run when the program ends: when there is one, frees the memory block whose address is at 012798f8 (no other code names it).
// NAME: StaticCleanup_Register_00f00f00
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e89af0
void StaticInit_00e89af0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
