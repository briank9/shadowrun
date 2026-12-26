// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f014cc to run when the program ends: empties and frees the table that the object of the menu library at 019885b4 owns, and then the object.
// NAME: StaticCleanup_Register_00f014cc
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee48b5
void StaticInit_00ee48b5() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
