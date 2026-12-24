// STATUS: MATCH (family_3: id routed through a join `v ? v : v` so its temp leaves the eax/ecx/edx round robin)
// DOES: [Audio] Starts the lasting warning sound of the health bar, unless it plays already.
// NAME: sr::HUDHealth::StartWarningSound
struct Obj;
struct X { int pad; unsigned id; };
struct Mgr { X* Find(int k, int z); };
extern Mgr* g_1279030;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0xec];
  unsigned h;   // +0xec
  char pad_f0[0x15c - 0xf0];
  int k15c;
  void Obj_UpdateAudioEventAndCache();
};

// FUNCTION: 00936eb0
void Self::Obj_UpdateAudioEventAndCache()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o && g_1279030) {
    X* x = g_1279030->Find(k15c, 0);
    if (x) { unsigned v = x->id; h = v ? v : v; }
    else h = 0;
  }
}
