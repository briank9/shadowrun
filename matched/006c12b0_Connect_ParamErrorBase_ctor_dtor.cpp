// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Effects] Loads the description of an effect, a list of layers, from the game data.
// NAME: PixelStorm::Specification::LoadResource
// Connect::ParamErrorBase::ctor_dtor (0x6c12b0): loads a PixelStorm::Specification from a resource: reads the
// element count, resizes the handle array (+0x40) and creates each element from the stream (ErrorLog local).
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void* operator new(unsigned int size, int align);     // 0x46dc70
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void StrBuf_Release(void* p) throw();

struct Obj;
struct H {
  unsigned h;
  H();                                // 0x6b8c80
  ~H();                               // 0x6b8c90
  void AssignChecked(const H* o);     // 0x49b540
  void AssignNode(Obj* o);            // 0x47c770
  H& operator=(const H& o) { AssignChecked(&o); return *this; }
  H& operator=(Obj* o) { AssignNode(o); return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
    if (n != capacity) {
      if (n > 0) {
        T* nd = new (g_allocDesc) T[n];
        if (data) {
          int cap = capacity; int c = keep; if (c >= cap) c = cap;
          while (c) { --c; nd[c] = data[c]; }
          delete[] data;
        }
        data = nd;
      } else {
        delete[] data;
        data = 0;
      }
      capacity = n;
    }
  }
};

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ArrHolder {
  StrBuf* p;
  int cap;
  ArrHolder() { p = 0; cap = 0; }
  ~ArrHolder() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog() { count = 0; Reset(); }
  void Reset();     // 0x48e5b0
  void Report();    // 0x48e5a0
  virtual ~ErrorLog() throw() {}
};

struct Id8 { unsigned lo, hi; };
struct Resource {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);                // +0x18
  int d[7];
  Id8 id;                 // +0x20
  const char* name;       // +0x28
  int e[3];
  Resource(const unsigned __int64& key, int a, int b);  // 0x489c90
  ~Resource();                                          // 0x489820
};

struct ClassData;
extern ClassData* g_specClass;     // 0x1942108
extern ClassData* g_elemClass;     // 0x1941a80
Obj* __cdecl Serial_CreateObjectFromClass(Resource* r, ErrorLog* log, int n, ClassData* cd);  // 0x46dfc0
int Stub_ReturnZero_004811c0(const wchar_t* msg, ...);

struct SpecBase {
  virtual void b0();
  int pad[15];
  SpecBase(ClassData* cd) throw();      // 0x49bb60
};
namespace PixelStorm {
struct Specification : SpecBase {
  Array<H> elems;       // +0x40
  Specification() throw() : SpecBase(g_specClass) { elems.data = 0; elems.capacity = 0; }
  virtual void v0();
};
}
struct SpecHdr { int vp; int pad[3]; Id8 id; };

// FUNCTION: 006c12b0
PixelStorm::Specification* __cdecl Spec_Load(const unsigned __int64& key) {
  Resource res(key, 1, 1);
  PixelStorm::Specification* s = new (4) PixelStorm::Specification();
  ((SpecHdr*)s)->id = res.id;
  int n;
  Resource* st = &res;
  st->Read(&n, 4);
  s->elems.Resize(n);
  for (int i = 0; i < n; i++) {
    ErrorLog log;
    s->elems.data[i] = Serial_CreateObjectFromClass(&res, &log, 4, g_elemClass);
    if (log.count > 0) {
      log.Report();
      if (Stub_ReturnZero_004811c0(L"%S : failed load, check spew log", res.name)) __debugbreak();
    }
  }
  return s;
}
