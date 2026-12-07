// STATUS: 27.2% handle-resolve hand attempt, see hr log
struct Obj;
extern const float g_max;
extern const double g_k;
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

namespace sr {
struct Bot_Team {
  char pad_0[0x20];
  unsigned h;   // +0x20
  char pad_24[0x20];
  float f44;
  void vf18(int a);
};

// FUNCTION: 00815420
void Bot_Team::vf18(int a)
{
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
  }
  float m = g_max;
  f44 = (float)(f44 * g_k);
  if (f44 > m) f44 = m;
}
}
