// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Handles_ForEachMatchingIdApplyB (009c9130); used by Audio_DispatchBankCallback.
void Callee();

// FUNCTION: 0099a7e0
void Wwise_Handles_ForEachMatchingIdApplyB() {
    Callee();
}
