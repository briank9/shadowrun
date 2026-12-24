// STATUS: MATCH
// DOES: [Animation] Picks new random values for a movement and all its parts, within their limits.
// NAME: sr::MotionVariant::Randomize
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8

struct Obj { void Lerp(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Range { float lo, hi; };

__forceinline float RandRange(Range r) {
  float u = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
  return u * (r.hi - r.lo) + r.lo;
}

struct RandFloatPair {
  char pad_0[0xc];
  Range a;
  Range b;
  unsigned* handles;
  int pad_20;
  float va;
  float vb;
  void SetOffset();
};

// FUNCTION: 008cd1a0
void RandFloatPair::SetOffset() {
  va = RandRange(a);
  vb = RandRange(b);
  for (int i = 1; i < 8; i++) {
    unsigned* ph = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Lerp();
  }
}
