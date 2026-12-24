// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [Map] Returns the model that belongs to the whole map, probably the sky; loads it by the id in the mission or game type when it is missing.
// NAME: sr::srSectorMap::GetSkyModel
// Table_GetCachedValueByKey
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
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Key {
  unsigned __int64 v;
  bool NotEqual(const Key* o) const;
};
extern Key g_curKey;

struct Info { char pad[0x90]; unsigned __int64 key; };
struct Lookup { Info* Get(); };
struct Mgr { char pad[0x1c]; Lookup lk; };
extern Mgr* g_mgr;

struct Tree { bool IsAncestorOf(void* p); };
extern void* g_root;
struct Ent { char pad[8]; Tree* tree; char pad2[0x1b8 - 0xc]; Key key; };
struct World {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual Ent* GetEnt();
};
extern World* g_world;

struct Queue { bool ProcessPending(); };
void __cdecl Cache_FindOrCreatePush(void* key, int zero, void* owner, void* slot, void* fn, void* arg);
void LoaderCallback();

struct Table {
  char pad_0[0x14];
  Queue q;
  char pad_15[0x210 - 0x15];
  unsigned handle;
  Obj* GetCachedValueByKey();
};

// FUNCTION: 007beea0
Obj* Table::GetCachedValueByKey() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!o) {
    if (q.ProcessPending() && g_mgr) {
      unsigned __int64 key = g_mgr->lk.Get()->key;
      if (g_world) {
        Ent* e = g_world->GetEnt();
        if (e && e->tree->IsAncestorOf(g_root)) {
          if (g_curKey.NotEqual(&e->key))
            key = e->key.v;
        }
      }
      if (g_curKey.v != key)
        Cache_FindOrCreatePush(&key, 0, this, &handle, (void*)LoaderCallback, &q);
    }
  }
  return o;
}
