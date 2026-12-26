// STATUS: MATCH (automatch: twin of 0041ff30)
// DOES: [Startup] Registers the clean-up 00f01310 to run when the program ends: sets the global Havok object at 011109c0 back to its base class hkBaseObject.
// NAME: StaticCleanup_Register_00f01310
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00eaa250
void StaticInit_00eaa250() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
