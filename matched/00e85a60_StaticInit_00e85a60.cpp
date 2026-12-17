// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00e85a60
void StaticInit_00e85a60() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
