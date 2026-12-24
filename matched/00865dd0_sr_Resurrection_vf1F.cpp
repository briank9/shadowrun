// STATUS: MATCH
// DOES: [Magic] Asks the server to bring dead team mates in reach back to life.
// NAME: sr::Resurrection::Activate
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Net { void Net_SendShortMessage36(Obj* o); };   // 0x71e910
extern Net* g_net_1279074;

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

__forceinline void Peek(HandleEntry* p) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
}

namespace sr {
struct Ghost {
  char pad_0[0x1c];
  unsigned h_1c;       // +0x1c
  char pad_20[0x18];
  unsigned h_38;       // +0x38
  void vf1F(int a);    // 0x87cf70
};
struct Resurrection : Ghost {
  char pad_3c[0xe8 - 0x3c];
  int field_e8;        // +0xe8
  void vf1F(int a);
};

// FUNCTION: 00865dd0
void Resurrection::vf1F(int a)
{
  Ghost::vf1F(a);
  Net* n = g_net_1279074;
  Peek(&g_HandleTable[h_1c & 0xffff]);
  n->Net_SendShortMessage36(Resolve(&g_HandleTable[h_38 & 0xffff], h_38));
  field_e8 = -1;
}
}
