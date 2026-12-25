// STATUS: MATCH
// DOES: [Audio] Fills in the usual start settings of the sound library for Windows.
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Callee();

// FUNCTION: 0098b2c0
void AK_SoundEngine_GetDefaultPlatformInitSettings() {
    Callee();
}
