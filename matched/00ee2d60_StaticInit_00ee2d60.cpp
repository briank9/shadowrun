// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee2d60
void StaticInit_00ee2d60() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
