// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Adds a package under a name to the cache; returns 1 when the name is there already.
// NAME: XuiPackageCache_Add
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);
void __stdcall SafeFree_Object(void* p);
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);

struct Ref {
  virtual void __stdcall AddRef();
};

struct Node {
  wchar_t* name;
  Ref* obj;
  int f8;
  Node* next;
  Node() { name = 0; obj = 0; f8 = 0; next = 0; }
  ~Node() { ReleaseChained(); }
  void ReleaseChained();
  static void* operator new(unsigned int sz) { return Mem_AllocWithFloatConst(sz); }
  static void operator delete(void* p) { SafeFree_Object(p); }
};

struct Map {
  Node* buckets[1];
  Ref* Find(const wchar_t* key);
  int Hash(const wchar_t* key);
  long AddNode(const wchar_t* key, Ref* obj);
};

// FUNCTION: 00ba0ddb
long Map::AddNode(const wchar_t* key, Ref* obj) {
  if (Find(key) != 0) return 1;
  int h = Hash(key);
  Node* n = new Node;
  if (n == 0) return 0x8007000e;
  n->name = 0;
  long hr = WStr_AssignAlloc(&n->name, key);
  if (hr < 0) {
    n->ReleaseChained();
    SafeFree_Object(n);
    return hr;
  }
  n->obj = obj;
  obj->AddRef();
  n->next = 0;
  n->f8 = 0;
  Node** pp = &buckets[h];
  while (*pp != 0) pp = &(*pp)->next;
  *pp = n;
  return 0;
}
