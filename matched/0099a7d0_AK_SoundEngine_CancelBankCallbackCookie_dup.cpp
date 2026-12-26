// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls 009c7f10; used by Wwise::Bus_UpdateVolumes.
// NAME: Call_009c7f10
void Callee();

// FUNCTION: 0099a7d0
void AK_SoundEngine_CancelBankCallbackCookie_dup() {
    Callee();
}
