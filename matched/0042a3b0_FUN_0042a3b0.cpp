// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 0042a3b0
void FUN_0042a3b0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
