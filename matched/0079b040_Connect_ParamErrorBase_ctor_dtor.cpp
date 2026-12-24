// STATUS: MATCH
// DOES: [Input] Loads the names of all control layouts for the options menu.
// NAME: sr::ControlsManager::LoadLayoutNames
// Connect::ParamErrorBase::ctor_dtor (0x79b040): resizes the name array to the id count, then loads each id with an
// ErrorLog local and stores the decoded name into the array.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void StrBuf_Release(void* p) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS() : s(0) {}
  WS(const wchar_t* p);                               // 0x467320
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } } };

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Set(int i, const T& v) { data[i] = v; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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
};

struct ArrHolder {
  void* p;
  int cap;
  ~ArrHolder() {
    if (p) {
      char* base = (char*)p - 4;
      int cnt = *(int*)base;
      _eh_vector_destructor_iterator_(p, 4, cnt, StrBuf_Release);
      Mem_FreeOrRelease(base, g_heap);
    }
  }
};

struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog();       // 0x485b10
  virtual ~ErrorLog() throw() {}
};

struct Dec { const wchar_t* Decode(); };   // 0x4ea990
struct Loaded {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Finish();               // +0x1c
  char pad4[0x60 - 4];
  Dec dec;                             // +0x60
};
Loaded* IO_ConstructStreamAndCall(unsigned __int64* id, ErrorLog* log, int n, void* ctx);   // 0x46e420
extern void* g_classInfo;              // 0x1954194

namespace Connect {
struct ParamErrorBase {
  char pad_0[0x94];
  unsigned __int64* ids;        // +0x94
  int count;                    // +0x98
  Array<WS> names;              // +0x9c
  unsigned __int64* Id(int i) { return &ids[i]; }
  void ctor_dtor();
};

// FUNCTION: 0079b040
void ParamErrorBase::ctor_dtor() {
  int n = count;
  names.Resize(n);
  ErrorLog log;
  for (int i = 0; i < n; i++) {
    Loaded* o = IO_ConstructStreamAndCall(Id(i), &log, 4, g_classInfo);
    names.Set(i, WS(o->dec.Decode()));
    o->Finish();
  }
}
}
