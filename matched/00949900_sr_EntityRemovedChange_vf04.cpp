// STATUS: MATCH
// DOES: [Network] Carries out a world change: removes an object from the world.
// NAME: sr::EntityRemovedChange::Apply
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

struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void Remove();
  char pad_4[0x54];
  char f58;
};

struct Registry { void Unregister(Entity* e); };  // 0x4b7c10
extern Registry* g_registry;

struct HandleRef {
  int h;
  HandleRef() : h(0) {}
  Entity* GetEntry(int type, int index);  // 0x48e500
  Entity* Get(unsigned short id);         // 0x48e550
};

inline Entity* LookupEntry(int type, int index) { HandleRef r; return r.GetEntry(type, index); }
inline Entity* Lookup(unsigned short id) { HandleRef r; return r.Get(id); }

struct Pool { void Release(Entity* e); };  // 0x480b20

struct Game {
  char pad_0[0x10d];
  volatile bool f10d;
  char pad_10e[0x18c - 0x10e];
  Pool pool;
};
extern Game* g_game;

namespace sr {
struct EntityRemovedChange {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void vf04();
  int pad_4[2];
  unsigned short id;
};
}

// FUNCTION: 00949900
void sr::EntityRemovedChange::vf04() {
  bool b = g_game->f10d;
  if (!b) {
    unsigned id = this->id;
    if (!(id & 0x8000)) {
      unsigned type = (id >> 13) & 3;
      unsigned index = id & 0x1fff;
      if (type == 1) {
        Entity* e = LookupEntry(type, index);
        g_registry->Unregister(e);
        e->Remove();
      }
    }
  }
  static LogSlot* s_p;
  LogSlot* p = s_p;
  Game* g = g_game;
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
  if (p->Enabled()) Log_PrintFormatted(p, "EntityRemovedChange Apply : %d", id);
  Entity* e = Lookup(id);
  g->pool.Release(e);
  e->f58 = 0;
}
