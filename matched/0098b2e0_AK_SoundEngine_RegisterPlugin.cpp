// STATUS: MATCH
// DOES: [Audio] Registers a plug-in of the sound library.
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Callee();

// FUNCTION: 0098b2e0
void AK_SoundEngine_RegisterPlugin() {
    Callee();
}
