// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00ea0 to run when the program ends: when there is one, frees the memory block whose address is at 012798c8 (no other code names it).
// NAME: StaticCleanup_Register_00f00ea0
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e89ac0
void StaticInit_00e89ac0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
