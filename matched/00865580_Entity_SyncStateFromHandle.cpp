// STATUS: MATCH
// DOES: [Tech] Starts the hologram: sets how long it lasts and remembers the pose of the character.
// NAME: sr::Hologram::Start
struct Obj {
  char pad_0[0x90];
  char m_90[0x34];
  float f_c4;
  char b_c8;
  char pad_c9[0xf];
  char b_d8;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target {
  char pad_0[0x60];
  unsigned h_60;
  char pad_64[0xf9c - 0x64];
  int state_f9c;
};
struct Ref { int v; Target* Get(); };
struct Mat3x4 { int v; void CopyFromBlock(void* src); };

struct Entity {
  char pad_0[0x1c];
  unsigned h_1c;
  char pad_20[0x8];
  Ref ref_28;
  char pad_2c[0x24];
  Mat3x4 mat_50;
  char pad_54[0x2c];
  float f_80;
  void SyncStateFromHandle(Target* t);
};

// FUNCTION: 00865580
void Entity::SyncStateFromHandle(Target* t) {
  if (t == 0) t = ref_28.Get();
  Obj* o = ResolveMid(&g_HandleTable[h_1c & 0xffff], h_1c);
  if (o->b_c8) f_80 = o->f_c4;
  else f_80 = 1.0f;
  if (o->b_d8) t->state_f9c = 6;
  Obj* o2 = ResolvePre(&g_HandleTable[t->h_60 & 0xffff], t->h_60);
  mat_50.CopyFromBlock(o2->m_90);
}
