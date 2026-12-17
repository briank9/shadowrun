// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00427820
void FUN_00427820() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
