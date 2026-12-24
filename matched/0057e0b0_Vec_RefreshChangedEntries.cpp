// STATUS: MATCH
// DOES: [Rendering] Prepares the drawing steps of a group for the frame and keeps only what their shaders need.
// NAME: Elemental::DrawBucket::PrepareCommands
struct Ent { char pad_0[0x3c]; int key; };
struct Ctx {
  Ent* Query(Ent* e);        // 0x55c930
  void Init(Ctx* c);         // 0x554150 (ecx = new entry)
};
struct Ent2 { void InitOnce(Ctx* c); };
struct List {
  char pad_0[4];
  Ent** items;
  char pad_8[4];
  int count;
  void Refresh(Ctx* c);
};

// FUNCTION: 0057e0b0
void List::Refresh(Ctx* c) {
  int n = count;
  Ent** p = items;
  int last = 0;
  if (n > 0) {
    int m = n;
    do {
      int k = (*p)->key;
      if (k != last) {
        last = k;
        Ent* r = c->Query(*p);
        if (r) {
          *p = r;
          ((Ent2*)r)->InitOnce(c);
        }
      }
      p++;
    } while (--m);
  }
}