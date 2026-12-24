// STATUS: MATCH
// DOES: [HUD] Refreshes the status display when it is marked as changed: under the world lock it either shows the value of the linked object (code 0x1f) or clears it and sends the stored value with code 0x18 or 0xe, then clears the changed flag.
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0
struct Mgr { char pad_0[0x130]; Sync sync; };
extern Mgr* g_mgr;                              // 0x12790c4
inline Sync* GetWorldLock(Mgr* m) { return m ? &m->sync : 0; }
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Leave(); }
};
extern __int64 g_id;   // 0x1277b08

struct Entry { char pad_0[0x10]; unsigned short f10; };
struct Table { Entry* Table_GetEntryPtrByKey_005bb620(); };   // 0x5bb620
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Notify(Mgr* m, int code, unsigned short v);   // slot 0x40
  __forceinline void Tell(int code, unsigned short v) { Notify(g_mgr, code, v); }
  void Obj_MarkDirtyOnce();          // 0x619c70
  void Obj_ReleaseOptionalHandle();  // 0x618b20
  void Obj_ClearSubHandleFlag();     // 0x618ae0
  void Init_OnceFlag();              // 0x619cb0
};
struct ObjTable { int d; Obj* Table_GetEntryPtrByKey_005bb620(); };  // 0x5bb620
struct Player { char pad_0[0x68]; __int64 id; char pad_70[0x404 - 0x70]; char b404; };
struct Other { char pad_0[0xa0]; Table tbl; };
struct PHandle { int d; Player* HandleTable_Lookup(); };          // 0x71ebf0
struct OHandle { int d; Other* HandleTable_ResolvePtr(); };       // 0x71ea70

struct Hud {
  int pad_0;
  unsigned short f4;
  char pad_6[0x1c - 6];
  PHandle player;                 // +0x1c
  char pad_20[0xa0 - 0x20];
  ObjTable tbl;                   // +0xa0
  char pad_a4[0x3ea - 0xa4];
  char f3ea;
  char pad_3eb[0x41c - 0x3eb];
  float f41c;
  char pad_420[0x447 - 0x420];
  char f447;
  char pad_448[0x44c - 0x448];
  OHandle other;                  // +0x44c
  int f450;
  void UpdatePlayerStatus();
};

// FUNCTION: 008d0830
void Hud::UpdatePlayerStatus() {
  if (f447 != 0) {
    Player* p = player.HandleTable_Lookup();
    if (p->id != g_id) {
      Obj* o = tbl.Table_GetEntryPtrByKey_005bb620();
      if (o != 0) {
        Lock lk;
        Other* q = other.HandleTable_ResolvePtr();
        if (q != 0 && f3ea == 0) {
          unsigned short v = 0;
          Entry* e = q->tbl.Table_GetEntryPtrByKey_005bb620();
          if (e != 0)
            v = e->f10;
          o->Obj_MarkDirtyOnce();
          o->Obj_ReleaseOptionalHandle();
          o->Notify(g_mgr, 0x1f, v);
          f450 = v;
        } else {
          o->Obj_ClearSubHandleFlag();
          o->Init_OnceFlag();
          if (f3ea != 0) {
            if (f41c > 0.6f && p->b404 == 0)
              o->Tell(0x18, f4);
            else
              o->Notify(g_mgr, 0x18, (unsigned short)f450);
          } else {
            o->Tell(0xe, f4);
          }
        }
        f447 = 0;
      }
    } else {
      f447 = 0;
    }
  }
}
