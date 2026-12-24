// STATUS: MATCH
// DOES: [AI] Tells whether the AI has noticed a given player, or, without one, the first living human player.
// NAME: sr::srAI::HasNoticedPlayer
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct TreeNode { bool IsAncestorOf(void* other); };
struct Hnd { unsigned Resolve(); };

struct Ent {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool v20();
  int pad4;
  TreeNode* node;
  char pad_c[0x11c - 0xc];
  Hnd hnd;
  bool GetState();
};

struct Cache { char pad[0x9c]; int list; };
extern Cache* g_cache;
extern char g_cs[];
extern void* g_root;

struct __declspec(align(8)) CacheIter {
  int* list;
  int pos;
  CacheIter(int* l) : list(l), pos(0) {}
  void Reclaim();
  Ent* Next();
  void Release();
};

struct Table { bool Find(unsigned h); };

namespace sr {
struct srAI {
  virtual bool vfA3(unsigned h);
  char pad[0x490];
  Table tbl;
};

// FUNCTION: 00777b90
bool srAI::vfA3(unsigned h) {
  bool r = false;
  EnterCriticalSection(g_cs);
  if (h == 0) {
    CacheIter it(&g_cache->list);
    it.Reclaim();
    Ent* e = it.Next();
    for (;;) {
      if (!e) goto done;
      it.Release();
      if (e->v20() && e->node->IsAncestorOf(g_root) && e->GetState()) break;
      e = it.Next();
    }
    h = e->hnd.Resolve();
  }
  r = tbl.Find(h);
done:
  LeaveCriticalSection(g_cs);
  return r;
}
}
