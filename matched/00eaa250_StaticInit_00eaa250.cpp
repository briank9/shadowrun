// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00eaa250
void StaticInit_00eaa250() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
