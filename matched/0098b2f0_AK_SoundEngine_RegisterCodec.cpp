// STATUS: MATCH
// DOES: [Audio] Registers a decoder for sound data in the sound library.
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Callee();

// FUNCTION: 0098b2f0
void AK_SoundEngine_RegisterCodec() {
    Callee();
}
