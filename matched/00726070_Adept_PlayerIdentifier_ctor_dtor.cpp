// STATUS: MATCH
// DOES: [Economy] The server handles the purchase of ammunition: checks the money, takes it and gives the ammunition.
// NAME: NetHandle_PurchaseAmmo
namespace Adept {
struct Hd {
  unsigned a; unsigned b;
  Hd() : a(0), b(0x80000000) {}
};
struct IdData {
  char name[0x44];   // +0x4
  Hd hd;             // +0x48
  IdData() { name[0] = 0; }
};
struct PlayerIdentifier : IdData {
  virtual void v0();
};
}
using Adept::PlayerIdentifier;

struct Id64 {
  unsigned lo, hi;
  Id64() : lo(0), hi(0) {}
  Id64(const Id64& o) : lo(o.lo), hi(o.hi) {}
  unsigned Lo() const { return lo; } unsigned Hi() const { return hi; }
  bool operator==(const Id64& o) const { return lo == o.lo && hi == o.hi; }
};

struct Stream {
  char pad_0[4];
  int mode;   // +0x4
  void ReadId(PlayerIdentifier* p);    // 0x67a080
  void WriteId(PlayerIdentifier* p);   // 0x67a060
  void ReadU64(Id64* p);               // 0x67a0b0
  void WriteU64(Id64* p);              // 0x67a0a0
  void SerBits(int* p, int bits);      // 0x65da30
};

struct NetMessage : Stream {
  int buf[(0x403c - 8) / 4];
  NetMessage(int type);                // 0xbcb110
  ~NetMessage();                       // 0x65df80
  void Begin(int a);                   // 0x65cd70
  void End();                          // 0x65d140
};

struct Player {
  char pad_0[0x20];
  Id64 id;               // +0x20
  unsigned Lo() const { return *(volatile unsigned*)&id.lo; } unsigned Hi() const { return id.hi; }
  Id64 Id() const { return id; }
  int GetAmmo();         // 0x890bf0
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Sub1c { int Get(); };           // 0x6fd750
struct Team {
  char pad_0[0x1c];
  Sub1c s1c;                           // +0x1c
  bool Check(int v);                   // 0x8dc880
};

__forceinline Team* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (Team*)e.obj;
  return 0;
}

struct Idx { unsigned char v; };
struct SlotRef { Player* Get(); };     // 0x71eb40
struct TeamX {
  SlotRef* GetSlot(Idx i);             // 0x93f0a0
};

struct Slot {
  char pad_0[0x11c];
  unsigned h;                          // +0x11c
};

struct Change;
struct WeaponAmmoChange {
  WeaponAmmoChange(int a, Player* p, int ammo);   // 0x948910
  static void* operator new(unsigned sz);         // 0x71e4a0
  static void operator delete(void* p);
  char pad[0x20];
};

struct SlotMgr {
  Slot* Find(PlayerIdentifier* id);    // 0x4ec640
  void Queue(WeaponAmmoChange* c);     // 0x7249d0
};
extern SlotMgr* g_slotMgr;             // 0x1279074

struct Srm {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v6a();
  virtual void v6b();
  virtual void v6c();
  virtual void v6d();
  virtual void v6e();
  virtual void v6f();
  virtual void v70();
  virtual void v71();
  virtual void v72();
  virtual void v73();
  virtual void v74();
  virtual void v75();
  virtual void v76();
  virtual void v77();
  virtual void v78();
  virtual void v79();
  virtual void v7a();
  virtual void v7b();
  virtual void v7c();
  virtual void v7d();
  virtual void v7e();
  virtual void v7f();
  virtual void v80();
  virtual void v81();
  virtual void v82();
  virtual void v83();
  virtual void v84();
  virtual void v85();
  virtual void v86();
  virtual void v87();
  virtual void v88();
  virtual void v89();
  virtual void v8a();
  virtual void v8b();
  virtual void v8c();
  virtual void v8d();
  virtual void v8e();
  virtual void v8f();
  virtual void v90();
  virtual int GetMoney(PlayerIdentifier* id);     // +0x244
  void ReceiveMoney(PlayerIdentifier* id, int amount, int a3, bool a4, int a5, const PlayerIdentifier& src, int a7, int a8);  // 0x754af0
  int Cost(Id64 id);                   // 0x7558c0
};
extern Srm* g_srm;                     // 0x127905c
extern char g_freeMode;                // 0x11b63ea

struct Net { void Send(Slot* s, NetMessage* m); };   // 0x67eb10
extern Net* g_net;                     // 0x1278c34

// FUNCTION: 00726070
void PlayerIdentifier_Buy(void* a0, void* a1, Stream* s)
{
  PlayerIdentifier pid;
  Id64 v;
  if (s->mode == 2) s->ReadId(&pid); else s->WriteId(&pid);
  if (s->mode == 2) s->ReadU64(&v); else s->WriteU64(&v);
  int amount;
  s->SerBits(&amount, 0x20);
  Srm* g = g_srm;
  Slot* sl = g_slotMgr->Find(&pid);
  const unsigned& h = sl->h;
  Team* t = Resolve(&g_HandleTable[h & 0xffff], h);
  if (sl) {
    if (t && t->Check(t->s1c.Get()) && g->GetMoney(&pid) >= amount) {
      Idx i;
      i.v = 0;
      do {
        Player* p = ((TeamX*)t)->GetSlot(i)->Get();
        if (p && p->Lo() == v.lo && p->Hi() == v.hi) {
          if (!g_freeMode)
            { Srm* s2 = g_srm; amount = s2->Cost(v); }
          g->ReceiveMoney(&pid, -amount, 0, false, 2, PlayerIdentifier(), 0, 0);
          SlotMgr* m = g_slotMgr;
          m->Queue(new WeaponAmmoChange(0, p, p->GetAmmo()));
        }
        i.v++;
      } while (i.v < 4);
    }
    Net* n = g_net;
    NetMessage msg(0x23);
    msg.Begin(0);
    if (msg.mode == 2) msg.ReadId(&pid); else msg.WriteId(&pid);
    msg.End();
    n->Send(sl, &msg);
  }
}
