// STATUS: MATCH
// DOES: [Input] Gives a movement of a stick to the HUD, unless a menu blocks it; tells whether the HUD used it.
// NAME: sr::humanPlayer::StickToHud
struct Obj {
  bool BroadcastAnyTrue(float a, float b, bool c);   // 0x78e6a0
};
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

struct Game { char pad_0[0x650]; bool b650; };
extern Game* g_game;                       // 0x1277b7c
struct Sub { char pad_0[0x24]; bool b24; };
struct Mgr { char pad_0[0x68]; Sub* sub; };
extern Mgr* g_mgr;                         // 0x11b63d8

struct Self {
  char pad_0[0x690];
  unsigned h;   // +0x690
  bool CanProceedOrBroadcast(float a, float b, bool c);
};

// FUNCTION: 007c52e0
bool Self::CanProceedOrBroadcast(float a, float b, bool c)
{
  if (g_game->b650 && c) {
    Sub* s = g_mgr ? g_mgr->sub : 0;
    if (!s || s->b24)
      return true;
  }
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->BroadcastAnyTrue(a, b, c);
  return false;
}
