// STATUS: MATCH
// DOES: [AI] Notes the number of a character that an AI has to do with.
// NAME: gaia::AIStimulus::NoteCharacter
// gaia::AIStimulus::vf0B: if the argument is non-null, copies a short from arg->+0x1d8->+0x130 into this->+0x4a.
// Takes two stack args (ret 0x8); the second one is unused.
struct AIInner {
  char pad_0[0x130];
  short value;
};

struct AIOuter {
  char pad_0[0x1d8];
  AIInner* inner;
};

namespace gaia {
struct AIStimulus {
  char pad_0[0x4a];
  short field_4a;
  void vf0B(AIOuter* p, int unused);
};
}

// FUNCTION: 005f5f60
void gaia::AIStimulus::vf0B(AIOuter* p, int unused) {
  if (p != 0) {
    field_4a = p->inner->value;
  }
}
