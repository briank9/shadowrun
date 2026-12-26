// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls 009c7ed0; used by Wwise::Bus_UpdateVolumes.
// NAME: Call_009c7ed0
void Callee();

// FUNCTION: 0099a790
void AK_SoundEngine_CancelBankCallbackCookie_dup() {
    Callee();
}
