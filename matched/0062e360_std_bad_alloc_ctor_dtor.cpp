// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a physics shape from a Havok file with its materials.
// NAME: Havok_LoadShapeFile
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tag_11e86d8;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Read(void* dst, int n);
  int pad[3];
  unsigned pos;   // 0x10
  unsigned high;  // 0x14
  void Skip(int n) { pos += n; if (pos > high) high = pos; }
};

struct RefObj { int vt; short memSize; short refCount;
  void AddReference() { if (memSize != 0) refCount++; } };

struct Registry { void* Get(); };
extern Registry g_registry;

struct Reader {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8();
  virtual RefObj* GetData();
  int pad[29];
  Reader();
  ~Reader();
  void Load(void* data, int size);
  void* GetContents(void* reg);
};

struct Loaded {
  void* contents;
  RefObj* data;
  int c;
  int d;
  Loaded(void* a, RefObj* b) { contents = a; data = b; d = 0; c = 0; }
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_tag_11e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void*, int);
};

void Node_VisitRecursive(void* ctx, void* n, void* arg);

// FUNCTION: 0062e360
Loaded* LoadPackfile(Stream* s, void* arg)
{
  int len;
  s->Read(&len, 4);
  Reader r;
  s->Skip(12);
  r.Load((void*)s->pos, len);
  s->Skip(len);
  void* contents = r.GetContents(g_registry.Get());
  RefObj* data = ((Reader*)(void*)&r)->GetData();
  data->AddReference();
  Loaded* l = new Loaded(contents, data);
  Node_VisitRecursive(s, contents, arg);
  return l;
}
