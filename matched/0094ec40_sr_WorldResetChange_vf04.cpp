// STATUS: MATCH
// STATUS: MATCH
// DOES: [Network] Carries out a world change: removes everything that was added during play and creates the placed objects of the map anew.
// NAME: sr::WorldResetChange::Apply
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Network { void ResetRetryState(int timeout); };
extern Network g_net;
struct NodeType { bool IsAncestorOf(NodeType* type); };
extern NodeType* g_type;
struct Entry {
  int pad_0[2];
  NodeType* type;
  char pad_c[0x560 - 0xc];
  bool persistent;
};
struct Cache { char pad[0x10d - 0x9c]; };
struct CacheIter {
  union {
    struct { Cache* cache; int pos; };
    unsigned __int64 key;
  };
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();
  Entry* Next();
  void Release();
};
struct Vec3 {
  float x, y, z;
  Vec3(float value) : x(value), y(value), z(value) {}
};
struct World {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void Reset();
  char pad_4[0x9c - 4];
  Cache cache;
  bool enabled;
  void ClearEntityTable(int flags);
  void CleanDynamicEntities();
  void HandleEntry(Entry* e, const Vec3& a, const Vec3& b, int update, int flags);
};
extern World* g_world;

namespace sr {
struct WorldResetChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
};

// FUNCTION: 0094ec40
void WorldResetChange::vf04() {
  g_net.ResetRetryState(30000);
  World* world = g_world;
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "cacheclean");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    LogObj* o = p->obj;
    if (o->f9 || o->fa || o->fb) {
      int minimum = o->f6c;
      if (p->level >= minimum)
        Log_PrintFormatted(p, "WorldResetChange::ApplyChange");
    }
  }
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldapply");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "WorldResetChange Apply:");
  }
  world->ClearEntityTable(3);
  if (world->enabled) {
    world->CleanDynamicEntities();
    World* current = g_world;
    CacheIter it(&current->cache);
    it.Reset();
    for (Entry* entry = it.Next(); entry; entry = it.Next()) {
      it.Release();
      if (!entry->type->IsAncestorOf(g_type) || !entry->persistent) {
        current->HandleEntry(entry, Vec3(3.402823466e+38F), Vec3(3.402823466e+38F), 1, 0);
      }
    }
  }
  world->Reset();
}
}
