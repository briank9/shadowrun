// STATUS: MATCH
// DOES: [AI] Changes the mood of an AI and clears its marks; a dead one keeps its mood.
// NAME: gaia::AIEmotion::SetMood
struct Handler { void Reset(); };
struct Pair { int value; short tag; };

struct Obj {
  int pad_0;
  Handler* handler;
  int mode;
  int field_c;
  Pair first;
  Pair second;
  int field_20;
  int field_24;
  void SetModeAndReset(int next);
};

// FUNCTION: 005f7660
void Obj::SetModeAndReset(int next) {
  if (mode == 8) return;
  second.value = 0;
  second.tag = 0;
  first.value = 0;
  first.tag = 0;
  field_20 = 0;
  field_24 = 0;
  switch (next) {
  case 1: field_c = 0; break;
  case 2: if (mode != 2) handler->Reset(); break;
  }
  mode = next;
}
