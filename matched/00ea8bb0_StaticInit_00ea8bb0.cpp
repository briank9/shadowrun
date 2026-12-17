// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ea8bb0
void StaticInit_00ea8bb0() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
