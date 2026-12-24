// STATUS: MATCH
// DOES: [Game modes] Sets the game type back to the start: clock at 0 and all teams reset.
// NAME: Adept::GameType::Reset
struct Obj { void Ext(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct GameType {
  char pad_0[0x44];
  unsigned* handles;
  int n;
  double d50;
  bool b58, b59, b5a;
  void vf49(int);
};

// FUNCTION: 004e6f20
void GameType::vf49(int)
{
  d50 = 0.0;
  b58 = false;
  b59 = false;
  int count = n;
  for (int i = 0; i < count; i++) {
    const unsigned& h = handles[i];
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o) o->Ext();
  }
  b5a = true;
}
}
