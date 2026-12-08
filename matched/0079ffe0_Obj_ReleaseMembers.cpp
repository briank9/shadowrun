// STATUS: 45.1% all code/EH/states exact; only the two lock releases differ (orig mov eax,[g]; lea ecx,[eax+0x130] = known LTCG shape, 2-byte shift)
// Obj_ReleaseMembers: under the global sync lock removes the entity at +0x10 from the world and drops it, then
// (again locked) releases the shared holder at +0xc and the referenced object at +0x8.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct hkBool {
  char m_bool;
};
struct RefObj {
  virtual void Release(int mode);
  unsigned short memSize4;
  short refcount6;
  void removeReference();                 // 0xac1820
  void RemoveRefInline() {
    if (memSize4 != 0) {
      refcount6 = refcount6 - 1;
      if (refcount6 == 0) Release(1);
    }
  }
};
struct hkpWorld { hkBool removeEntity(RefObj* e); };   // 0xaa48d0
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0
struct Mgr { char pad_0[0x130]; Sync sync; char pad_134[0x154 - 0x134]; hkpWorld* world; };
extern Mgr* g_mgr;                              // 0x12790c4
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { g_mgr->sync.Leave(); }
};

void ReleaseOwnedPtr8(void* h);                 // 0x62e010

struct Deletable { virtual ~Deletable(); };
struct Holder {
  void* first;
  RefObj* ref;
  Deletable* obj;
  int count;
};

struct Obj {
  int pad_0[2];
  RefObj* p8;
  Holder* pc;
  RefObj* p10;
  void ReleaseMembers();
};

// FUNCTION: 0079ffe0
void Obj::ReleaseMembers()
{
  if (p10) {
    Lock lock;
    g_mgr->world->removeEntity(p10);
    p10->removeReference();
  }
  if (p8) {
    Lock lock;
    ReleaseOwnedPtr8(pc->first);
    p8->RemoveRefInline();
    RefObj* r = pc->ref;
    if (r) r->RemoveRefInline();
    Holder* h = pc;
    if (--h->count == 0) {
      delete h->obj;
      Mem_FreeOrRelease(h, DAT_011e86d8);
    }
  }
}
