// STATUS: MATCH
// DOES: [Audio] Probably: Notes the started sound effect of a spoken line in the lines that wait for it.
// NAME: sr::Dialogue::NoteLineEffect
struct Entry {
  int v0;
  int v1;
  int id;                                              // +0x08
  int v3;
  int v4;
};
struct Ref {
  char pad_0[4];
  int val;                                             // +0x04
};
struct ListOwner {
  char pad_0[0x4c];
  Entry* begin;                                        // +0x4c
  Entry* end;                                          // +0x50
  void ReplaceMatchingRef(int id, Ref* r);
};

// FUNCTION: 008a54b0
void ListOwner::ReplaceMatchingRef(int id, Ref* r) {
  Entry* p = begin;
  while (p != end) {
    if (p->id == id) {
      if (r != 0) {
        int v = r->val;
        p->v0 = v;
      } else
        p->v0 = 0;
      p->id = 0;
    }
    p = p + 1;
  }
}
