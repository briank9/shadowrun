// STATUS: MATCH
// DOES: [AI] Chooses a spawn point with the help of the AI map (offset 0x178); only passes on the call.
// FUNCTION: 0059b1c0
struct SoundEngine {
  void RenderAudio_dup();
};

struct Audio {
  char pad_0[0x178];
  SoundEngine* field_a94;
  void Audio_RenderTick();
};

void Audio::Audio_RenderTick() {
  field_a94->RenderAudio_dup();
}
