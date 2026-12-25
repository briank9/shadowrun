// STATUS: MATCH (unlisted_6933: thiscall, 3 stack args, word from optional source + Vec3 copy)
// DOES: [AI] Notes the number of a character (offset 0x16c of it, zero for none), a place and a value.
// FUN_005f7eb0: this->word18 = p ? p->w16c : 0; this->vec1c = v[0..2]; this->dw28 = arg.
struct Src { char pad_0[0x16c]; unsigned short w16c; };
struct Dst {
  char pad_0[0x18];
  unsigned short w18;
  float x1c;
  float y20;
  float z24;
  int d28;
  void Set(const Src* p, const float* v, int b);
};

// FUNCTION: 005f7eb0
void Dst::Set(const Src* p, const float* v, int b) {
  unsigned r = (unsigned)p;
  if (p) r = p->w16c;
  w18 = (unsigned short)r;
  d28 = b;
  x1c = v[0]; y20 = v[1]; z24 = v[2];
}
