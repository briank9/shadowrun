// STATUS: MATCH
// DOES: [Weapons] Adds one clip of rounds to the reserve and tells whether any were taken.
// NAME: sr::Ammo::AddClip
static __forceinline int Sec(const int& k, const int& v) { return (~v & k) | (~k & v); }
struct Obj {
  char pad_0[0x10];
  int v;
  char pad_14[0x60 - 0x14];
  int k;
};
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  int Try(int n);
  int Budget_TryConsumeOne();
};

// FUNCTION: 00863950
int Self::Budget_TryConsumeOne()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  int x = Sec(o->k, o->v);
  return Try(x) != 0;
}
