// STATUS: MATCH
void WndProc_CallDefaultProc();
void __cdecl Global_SetHandleValue(void (*fn)());
// FUNCTION: 004277d0
void Wrap_RegisterCallback0041f110() {
    Global_SetHandleValue(WndProc_CallDefaultProc);
}
