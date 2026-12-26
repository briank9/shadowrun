// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Handles_ForEachMatchingIdApply (009c9030); used by Audio_DispatchBankCallback.
void Callee();

// FUNCTION: 0099a7a0
void Wwise_Handles_ForEachMatchingIdApply() {
    Callee();
}
