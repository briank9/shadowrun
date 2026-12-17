// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e91540
void StaticInit_00e91540() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
