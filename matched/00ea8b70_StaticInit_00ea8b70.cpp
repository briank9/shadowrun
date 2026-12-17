// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ea8b70
void StaticInit_00ea8b70() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
