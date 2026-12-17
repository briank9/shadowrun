// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee4885
void StaticInit_00ee4885() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
