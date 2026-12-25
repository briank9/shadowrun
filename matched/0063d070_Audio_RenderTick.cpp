// STATUS: MATCH
// DOES: [Network] Sets the match information that others get as the answer to a connection test (listener at 0x10fc8e0).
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
