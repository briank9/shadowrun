// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00427810
void FUN_00427810() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
