// STATUS: MATCH
// DOES: [Economy] Asks the server to buy a weapon for the player.
// NAME: sr::srPlayer::RequestPurchaseWeapon
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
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

void Log_BipedWeaponSlotMismatch(const char* msg, Obj* o, int z, int p);

struct srPlayer;
struct NetMgr {
  void Net_SendPurchaseWeaponMessage(srPlayer* pl, int a, int b, int c);
};
extern NetMgr* g_NetMgr;

struct srPlayer {
  char pad_0[0x11c];
  unsigned handle;
  void vf4E(int a, int b, int c);
};

// FUNCTION: 0077e7e0
void srPlayer::vf4E(int a, int b, int c) {
  NetMgr* net = g_NetMgr;
  Log_BipedWeaponSlotMismatch("srPlayer::RequestPurchaseWeapon; add weapon",
                              Resolve(&g_HandleTable[handle & 0xffff], handle), 0, c);
  net->Net_SendPurchaseWeaponMessage(this, a, c, b);
}
