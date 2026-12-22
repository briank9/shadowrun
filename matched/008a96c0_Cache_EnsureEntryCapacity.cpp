// STATUS: 93.9% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); only ebx/ebp swapped (entry param vs first resolved owner); code otherwise identical
struct Obj { int pad[4]; int size; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  e.tag = t;
  unsigned hh = h;
  e.obj = o;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return ((volatile HandleEntry&)e).obj;
  return 0;
}

__forceinline Obj* Res(const unsigned& h) { return Resolve(&g_HandleTable[h & 0xffff], h); }
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

struct Hnd { unsigned h;
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
__forceinline bool operator==(const Hnd& a, const Hnd& b) { return a.Get() == b.Get(); }
struct Lock { CRITICAL_SECTION_* cs;
  Lock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); }
  ~Lock() { LeaveCriticalSection(cs); }
};
struct Entry { Hnd h0; int pad[3]; Hnd h4; int pad2[8];
  
};
struct It { Entry* p;
  It() {}
  explicit It(Entry* q) : p(q) {}
  Entry* operator->() const { return p; }
  It& operator++() { ++p; return *this; }
  bool operator!=(const It& o) const { return p != o.p; }
};
struct Vec {
  int alval;
  Entry* first;
  Entry* last;
  Entry* endp;
  It begin() { return It(first); }
  It end() { return It(last); }
  It erase(It w) throw();
  void push_back(const Entry& e) throw();
};

struct Cache {
  char pad_0[0x6c];
  CRITICAL_SECTION_ cs;
  Vec v;
  void EnsureEntryCapacity(const Entry* e, int need);
};

// FUNCTION: 008a96c0
void Cache::EnsureEntryCapacity(const Entry* e, int need) {
  Lock lock(&cs);
  const Entry& r = *e;
  for (It it = v.begin(); it != v.end(); ) {
    Obj* a = it->h0.Get();
    Obj* b = r.h0.Get();
    Obj* o;
    if (a == b && (o = it->h4.Get()) != 0) {
      if (o->size >= need)
        return;
      it = v.erase(it);
    } else {
      ++it;
    }
  }
  v.push_back(r);
}
