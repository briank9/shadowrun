// STATUS: MATCH
// DOES: [Characters] Gives the character one of the looks of his type, by number or at random.
// NAME: sr::Biped::ChooseLook
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }

struct Val { int v; int Get(); };                   // 0x4ea990
struct Obj { char pad_0[0x828]; Val* items; int count; };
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

struct Sink { void Notify(int v); };         // 0x467860

struct Owner {
  char pad_0[0x1c];
  unsigned h;                                // +0x1c
  char pad_20[0x9a8 - 0x20];
  Sink sink;                                 // +0x9a8
  void NotifyIfNonzero(int idx);
};

// FUNCTION: 007b05d0
void Owner::NotifyIfNonzero(int idx)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  int n = o->count;
  if (n != 0) {
    Val* v;
    if (idx >= 0)
      v = &o->items[idx % n];
    else
      v = &o->items[(int)((float)n * RandF())];
    sink.Notify(v->Get());
  }
}
