// STATUS: MATCH (automatch: twin of 0041ff30)
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 00ee48a9
void StaticInit_00ee48a9() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
