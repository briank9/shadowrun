// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e7ea50
void StaticInit_00e7ea50() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
