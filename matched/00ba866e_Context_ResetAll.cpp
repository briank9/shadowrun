// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Destructor of a menu font: frees its letters, texture pages and typeface.
// NAME: XuiFont_dtor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_SumChildSizes(void* p);
void __stdcall Obj_FreeFieldsAndSelf(void* p);
void __stdcall Release_IfNotNull(void* p);
void __stdcall SafeFree_Object(void* p);
struct IUnk { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall Release(); };
struct IRel { virtual void __stdcall s0(); virtual void __stdcall Release(); };
struct Freer { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Free(int h); };
extern Freer* g_freer;
struct Node { char pad[0x14]; Node* next; };
struct Node2 { char pad[0x48]; Node2* next; };
struct Pool { void PushOrRelease(Node* n); void ReleaseNode100(Node2* n); };
extern Pool g_pool;
struct Entry { IUnk* obj; Node* list; };
struct RefObj { int pad[3]; long rc; };
struct Context {
  void* p0;
  int f4, f8;
  int fc;
  int f10;
  char f14;
  int f18;
  RefObj* f1c;
  int f20;
  int f24;
  char f28;
  int pad2c[4];
  IRel* f3c;
  Entry** arr;
  unsigned short count;
  int f48;
  Node2* buckets[32];
  void ResetAll();
};

// FUNCTION: 00ba866e
void Context::ResetAll()
{
  if (p0) {
    Mem_SumChildSizes(p0);
    Obj_FreeFieldsAndSelf(p0);
    p0 = 0;
  }
  if (f28) {
    g_freer->Free(f24);
    f24 = 0;
    f28 = 0;
  }
  for (int i = 0; i < count; i++) {
    if (arr[i]) {
      for (Node* n = arr[i]->list; n; ) {
        Node* nx = n->next;
        g_pool.PushOrRelease(n);
        n = nx;
      }
      if (arr[i]->obj) {
        arr[i]->obj->Release();
        arr[i]->obj = 0;
      }
      SafeFree_Object(arr[i]);
      arr[i] = 0;
    }
  }
  Release_IfNotNull(arr);
  SafeFree_Object(arr);
  arr = 0;
  count = 0;
  Node2** pp = buckets;
  int k = 32;
  do {
    for (Node2* n = *pp; n; ) {
      Node2* nx = n->next;
      g_pool.ReleaseNode100(n);
      n = nx;
    }
    pp++;
  } while (--k);
  if (f1c) {
    InterlockedDecrement(&f1c->rc);
    f1c = 0;
  }
  if (f3c) {
    f3c->Release();
    f3c = 0;
  }
  f14 = 0;
  fc = 0;
}
