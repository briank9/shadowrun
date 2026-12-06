// STATUS: MATCH
// FUNCTION: 0063d070
struct SoundEngine {
  void RenderAudio_dup();
};

struct Audio {
  char pad_0[0xa94];
  SoundEngine* field_a94;
  void Audio_RenderTick();
};

void Audio::Audio_RenderTick() {
  field_a94->RenderAudio_dup();
}
