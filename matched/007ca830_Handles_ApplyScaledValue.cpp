// STATUS: MATCH
// DOES: [Rendering] Blends all active overlay animations of the picture settings, each by its share.
// NAME: OverlayAnimations_Apply
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float g_minScale;
extern const float g_one;

struct Obj {
  char pad_0[0x74];
  float a;      // +0x74
  float b;      // +0x78
  char pad_7c[0xe4 - 0x7c];
  unsigned h;   // +0xe4
  void Anim_BlendPoseFrames(int p, float v);
};


struct Self {
  char pad_0[0x388];
  int count;        // +0x388
  int pad_38c;
  unsigned* hs;     // +0x390
  void Handles_ApplyScaledValue(int p);
};

// FUNCTION: 007ca830
void Self::Handles_ApplyScaledValue(int p)
{
  for (int i = 0; i < count; i++) {
    unsigned* ph = &hs[i];
    Obj* o = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) {
      Obj* t = ResolveMid(&g_HandleTable[o->h & 0xffff], o->h);
      if (t) {
        float s = o->a;
        if (!(s > g_minScale)) s = g_one;
        t->Anim_BlendPoseFrames(p, o->b / s);
      }
    }
  }
}
