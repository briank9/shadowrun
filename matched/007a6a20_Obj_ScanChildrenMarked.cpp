// STATUS: MATCH
// DOES: [Lights] Marks every light that reaches at least one map sector.
// NAME: sr::srLightManager::MarkLightsReachingSectors
struct TreeNode { bool IsAncestorOf(TreeNode* n); };
struct Obj { char pad_0[8]; TreeNode* node; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern TreeNode* g_rootNode;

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

struct Light {
  char pad_0[0x74];
  unsigned index;   // +0x74
  void SetFlags(unsigned f);    // 0x548190
  void ClearFlags(unsigned f);  // 0x5481c0
};

struct Entry {
  char pad_0[0x90];
  unsigned handle;      // +0x90
  char pad_94[0x9c - 0x94];
  unsigned* extra;      // +0x9c
  char pad_a0[4];
  int extraCount;       // +0xa4
  int frame;            // +0xa8
  char pad_ac[0xdc - 0xac];
  unsigned* items;      // +0xdc
  char pad_e0[4];
  unsigned itemCount;   // +0xe4
  char pad_e8[0xf0 - 0xe8];
};

namespace sr {
struct srLightManager {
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
  virtual int GetLightCount();       // 0xe0
  virtual Light* GetLight(int i);    // 0xe4
  char pad_4[0xfc - 4];
  int frame;              // 0xfc
  char pad_100[0x10c - 0x100];
  Entry* entries;         // 0x10c
  void Update();
};
}

// FUNCTION: 007a6a20
void sr::srLightManager::Update()
{
  int count = GetLightCount();
  for (int i = 0; i < count; i++) {
    Light* l = GetLight(i);
    l->ClearFlags(0x2000000);
    if ((l->index & 0xc0000000) == 0) {
      Entry* e = &entries[l->index];
      int n;
      int fr = frame;
      if (e->frame == fr || e->frame + 1 == fr)
        n = e->extraCount + e->itemCount;
      else
        n = e->itemCount;
      for (unsigned j = 0; (int)j < n; j++) {
        unsigned h;
        if (j < e->itemCount) h = e->items[j];
        else h = e->extra[j - e->itemCount];
        unsigned* ph = &entries[h & 0xffff].handle;
        Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
        if (o && o->node->IsAncestorOf(g_rootNode)) {
          l->SetFlags(0x2000000);
          break;
        }
      }
    }
  }
}
