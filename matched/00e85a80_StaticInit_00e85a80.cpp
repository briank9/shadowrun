// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e85a80
void StaticInit_00e85a80() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
