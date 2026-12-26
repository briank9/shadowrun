// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f00e20 to run when the program ends: when there is one, frees the memory block whose address is at 01278c9c (no other code names it).
// NAME: StaticCleanup_Register_00f00e20
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e85a60
void StaticInit_00e85a60() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
