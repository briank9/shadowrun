// STATUS: MATCH
// DOES: [Lights] Goes through every drawable part of the map and all its sectors and enters it into the baked lighting data again.
// NAME: sr::srLightManager::RegisterMapParts
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Vec4 { float x, y, z, w; };

struct Entry {
  char pad_0[0x28];
  __int64 d;     // 0x28
  int id;        // 0x30
};
struct CacheIter {
  void* cache;
  int pos;
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct Target {
  char pad_0[0x140];
  unsigned short id;     // 0x140
  CacheIter* MakeIter(); // 0x706000
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree { bool IsAncestorOf(void* n); };   // 0x488ca0
extern void* g_rootNode;                        // 0x1957a18

struct Owner {
  char pad_0[8];
  Tree* tree;            // 0x8
  char pad_c[0x174 - 0xc];
  unsigned* handles;     // 0x174
  int count;             // 0x178
  CacheIter* MakeIter(); // 0x7060a0
};
struct Table { Owner* Get(); };   // 0x4eb140
struct World {
  char pad_0[0x9c];
  Table table;           // 0x9c
};
extern World* g_world;   // 0x12790c4

struct Self {
  void Dispatch(int a, int b, int c, __int64 d, Vec4* out);   // 0x700330
  void Lookup_RefreshAllEntries();
};

// FUNCTION: 00706140
void Self::Lookup_RefreshAllEntries()
{
  __declspec(align(16)) Vec4 v;
  if (!g_world) return;
  Owner* o = g_world->table.Get();
  if (!o) return;
  if (!o->tree->IsAncestorOf(g_rootNode)) return;
  {
    int n = 0;
    CacheIter* it = o->MakeIter();
    for (Entry* e = it->Next(); e != 0; e = it->Next()) {
      it->Release();
      Dispatch(e->id, -2, n, e->d, &v);
      n++;
    }
    if (it) Mem_FreeOrRelease(it, DAT_011e86d8);
  }
  int c = o->count;
  for (int i = 0; i < c; i++) {
    unsigned* ph = &o->handles[i];
    Target* t = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int n = 0;
    CacheIter* it = t->MakeIter();
    for (Entry* e = it->Next(); e != 0; e = it->Next()) {
      it->Release();
      Dispatch(t->id, -1, n, e->d, &v);
      n++;
    }
    if (it) Mem_FreeOrRelease(it, DAT_011e86d8);
  }
}
