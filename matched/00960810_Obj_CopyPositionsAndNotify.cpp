// STATUS: MATCH
// DOES: [Animation] Sets the look of a character at once, also for the camera.
// NAME: sr::Biped::SnapLook
struct Vec3 { float x, y, z; };
struct Target { void SetPair(Vec3* v); };          // 0x7978a0
struct Sub { Target* Lookup(); };                  // 0x74c0d0
struct Entry { char pad_0[0x2e4]; Sub sub; };
struct Table { Entry* GetEntryIfValidB(); };       // 0x71eac0

struct Obj {
  char pad_0[0x3ac];
  Vec3 a;      // 0x3ac
  Vec3 b;      // 0x3b8
  char pad_3c4[0x3f8 - 0x3c4];
  Vec3 c;      // 0x3f8
  char pad_404[0xf90 - 0x404];
  Table table; // 0xf90
  char IsEntryActive();                            // 0x7ade20
  void CopyPositions(const Vec3* p);
};

// FUNCTION: 00960810
void Obj::CopyPositions(const Vec3* p) {
  a.x = p->x; a.y = p->y; a.z = p->z;
  Vec3* pb = &b;
  pb->x = p->x; pb->y = p->y; pb->z = p->z;
  c.x = p->x; c.y = p->y; c.z = p->z;
  if (IsEntryActive()) {
    Entry* e = table.GetEntryIfValidB();
    if (e) {
      Target* t = e->sub.Lookup();
      if (t) t->SetPair(pb);
    }
  }
}
