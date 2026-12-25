// STATUS: MATCH
// NAME: sr::srAIStimulus::Reset
// DOES: [AI] Sets the stimulus back: the flag at offset 0x68 off and the time at offset 0x6c to -10; virtual function 1 of sr::srAIStimulus.
extern float g_f0b098;

namespace sr {
struct srAIStimulus {
  char pad_0[0x68];
  char field_68;
  float field_6c;
  void Tail5f6e60();
  void vf01();
};
}

// FUNCTION: 00958da0
void sr::srAIStimulus::vf01() {
  float v = g_f0b098;
  field_68 = 0;
  field_6c = v;
  Tail5f6e60();
}
