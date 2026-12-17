// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee489d
void StaticInit_00ee489d() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
