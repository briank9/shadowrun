// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls 009c7ef0; used by Audio_DispatchBankCallback.
// NAME: Call_009c7ef0
void Callee();

// FUNCTION: 0099a7b0
void AK_SoundEngine_CancelBankCallbackCookie_dup() {
    Callee();
}
