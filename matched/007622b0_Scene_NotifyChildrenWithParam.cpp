// STATUS: MATCH
// DOES: [Game modes] Calls an update for every player whose character is dead or who may not come back to life.
// NAME: GameType_UpdateDeadPlayers
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Thing;

struct Ent { int pad[7]; unsigned h; bool Check(Thing* t); };  // +0x1c

struct Item {
  virtual void v0();
  int pad[0x118 / 4];
  unsigned h;   // +0x11c
};
struct ItemVt {
  void Notify(int p);
};

struct ItemList {
  int Count();
  Item* Get(int i);
};
struct Child { int pad[7]; ItemList list; };

struct Scene {
  Child* GetChild(int i);
  virtual void NotifyChildren(int p);
};

struct SceneV {
  void* vt;
};

typedef bool (__thiscall *Fn68)(Scene*, Item*);
typedef int (__thiscall *FnD0)(Scene*);
typedef void (__thiscall *Fn148)(Item*, int);

// FUNCTION: 007622b0
void Scene::NotifyChildren(int p)
{
  int n = (*(FnD0*)(*(char**)this + 0xd0))(this);
  for (int i = 0; i < n; i++) {
    Child* c = GetChild(i);
    int m = c->list.Count();
    for (int j = 0; j < m; j++) {
      Item* it = c->list.Get(j);
      if (!it) continue;
      Ent* e = (Ent*)Resolve(&g_HandleTable[it->h & 0xffff], it->h);
      if (!e) continue;
      Thing* t = (Thing*)Resolve(&g_HandleTable[e->h & 0xffff], e->h);
      if (e->Check(t) || !(*(Fn68*)(*(char**)this + 0x68))(this, it))
        (*(Fn148*)(*(char**)it + 0x148))(it, p);
    }
  }
}
