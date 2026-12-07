// STATUS: MATCH
// FUNCTION: 005bdae0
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
