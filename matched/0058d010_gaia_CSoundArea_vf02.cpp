// STATUS: MATCH
// DOES: [Audio] Works out how much a sound is weakened on its way from its sound area to the nearest listener.
// NAME: gaia::CSoundArea::GetDamping
struct Vec3 { float x, y, z; };
struct Link { unsigned h; float a; float b; };
struct Target {
  char pad_0[0x9c];
  int id;           // +0x9c
  char pad_a0[0xc];
  Link* links;      // +0xac
  int linkCount;    // +0xb0
};
struct Mgr { Target* FindMatchingEntry(const Vec3& p, float r, int type); };   // 0x58ceb0
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Target* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct CSoundArea {
  void* vtbl;
  Mgr* mgr;
  unsigned* entries_08;
  void vf02(const Vec3& p, float* outA, float* outB, int* outId);
};

// FUNCTION: 0058d010
void CSoundArea::vf02(const Vec3& p, float* outA, float* outB, int* outId) {
  Target* t = mgr->FindMatchingEntry(p, 0.0f, 7);
  if (t == 0) t = mgr->FindMatchingEntry(p, 1.0f, 7);
  *outId = t ? t->id : 0;
  float a = 1.0f;
  float b = 1.0f;
  for (int i = 0; i < 2; i++) {
    const unsigned& h = entries_08[i];
    Target* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o == t) { a = 0.0f; b = 0.0f; break; }
    if (o != 0 && t != 0) {
      int n = o->linkCount;
      for (int j = 0; j < n; j++) {
        Link* l = &o->links[j];
        if (ResolveMid(&g_HandleTable[l->h & 0xffff], l->h) == t) {
          if (l->a < a) a = l->a;
          if (l->b < b) b = l->b;
          break;
        }
      }
    }
  }
  *outA = a;
  *outB = b;
}
}
