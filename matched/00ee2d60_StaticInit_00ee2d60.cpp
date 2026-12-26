// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f01320 to run when the program ends: sets the global Havok object at 01163b48 back to its base class hkBaseObject.
// NAME: StaticCleanup_Register_00f01320
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee2d60
void StaticInit_00ee2d60() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
