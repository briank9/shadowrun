// STATUS: MATCH
// DOES: [Core] Passes one argument on to a function of the object behind the pointer at offset 0x1d8.
// FUNCTION: 007700a0
struct SoundEngine {
  void RenderAudio_dup();
};

struct Audio {
  char pad_0[0x1d8];
  SoundEngine* field_a94;
  void Audio_RenderTick();
};

void Audio::Audio_RenderTick() {
  field_a94->RenderAudio_dup();
}
