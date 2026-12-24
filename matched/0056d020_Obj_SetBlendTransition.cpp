// STATUS: MATCH
// DOES: [Rendering] Starts to change to other brightness settings within a given time, or changes at once.
// NAME: TonemapMixer::ChangeTo
struct Obj;
struct Mtx {
  void CopyFrom(const Mtx* o);                                  // 0x56c9e0
  void LerpBlend(const Mtx* a, const Mtx* b, float t);          // 0x56ba30
};
struct Obj { char pad_0[0x50]; Mtx m; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern const float g_minBlend;   // 0.0001
extern const double g_one;       // 1.0

struct Handle {
  unsigned h; int pad;
  void Assign(Obj* o);                                          // 0x47c770
  __forceinline Obj* Get() const {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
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
};

struct Blend {
  Obj* a;
  Obj* b;
  Handle target;
  float duration;
  float elapsed;
  void SetBlendTransition(Obj* o, float t);
};

// FUNCTION: 0056d020
void Blend::SetBlendTransition(Obj* o, float t)
{
  Obj* cur = target.Get();
  if (cur != 0 && !(t < g_minBlend)) {
    b->m.CopyFrom(&a->m);
    double r;
    if (duration < g_minBlend) r = g_one;
    else r = (double)elapsed / duration;
    a->m.LerpBlend(&b->m, &cur->m, (float)r);
    target.Assign(o);
    elapsed = 0.0f;
    duration = t;
    return;
  }
  target.Assign(o);
  a->m.CopyFrom(&o->m);
  elapsed = 0.0f;
  duration = 0.0f;
}
