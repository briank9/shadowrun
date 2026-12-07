// STATUS: 8.6% handle-resolve hand attempt, see hr log
struct Obj { void Ext(); };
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

namespace Adept {
struct GameType {
  char pad_0[0x44];
  unsigned h;   // +0x44
  int n;
  double d50;
  bool b58, b59, b5a;
  void vf49();
};

// FUNCTION: 004e6f20
void GameType::vf49()
{
  d50 = 0.0;
  b58 = false;
  b59 = false;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &((unsigned*)h)[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Ext();
  }
  b5a = true;
}
}
