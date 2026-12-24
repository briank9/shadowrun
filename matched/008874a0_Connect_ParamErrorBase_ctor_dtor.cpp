// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Adds a sample for a resource: loads the resource, finds or creates the segment set with its key, wakes the object that belongs to it and pushes the sample into the ring buffer of the set.
// FILLER: `if (lk == lk)` makes no code: the last return has to be nested one level deeper, so that the compiler calls the destructor of the log there and inlines it on the early return.
// FUNCTION: 008874a0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> struct Array {
  T* data;
  int capacity;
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
  template<class K> __forceinline int Find(const K& k) {
    int i = 0;
    for (; i < capacity; i++) {
      Seg* s = data[i]; if (*(__int64*)&s->ka == *(const __int64*)&k) break;
    }
    return i;
  }
};

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ParamErrorBase {
  MsgArray msgs;
  virtual ~ParamErrorBase() {}
};
struct ErrorLog : ParamErrorBase {
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
};

struct ResId { int a, b; };
extern ResId g_nullResId;                                 // 0x1277b08

struct Key { int a, b; };

struct Target {
  char pad[0x40];
  int busy;                                               // +0x44
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Wake(int a);
};
struct Looked {
  Target* Handle_FindObjectInList(int a);                 // 0x55e630
};
struct Table {
  Looked* Table_LookupByHandle();                         // 0x504b30
};
struct Res {
  char pad[0x48];
  Table tbl;                                              // +0x48
  int pad4c;
  int ka, kb;                                             // +0x50
};
Res* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

struct Seg {
  char pad[0xe0];
  int ka, kb;                                             // +0xe0
  void Obj_SetRefPairAndAssign(Key* k, Looked* l);        // 0x8866f0
  void RingBuffer_PushSample(Res* r, void* a2, int a3, void* a4, void* a5, int a6, void* a7, float a8);  // 0x8865e0
};
Seg* __cdecl Factory_CreateSegmentSet(int n);             // 0x886e30

struct Guard {
  void* cs;
  Guard(void* c) { cs = c; EnterCriticalSection(c); }
  ~Guard() { LeaveCriticalSection(cs); }
};

inline void Poke(Looked* lk) {
  Target* t = lk->Handle_FindObjectInList(0);
  if (t != 0 && t->busy == 0) t->Wake(0);
}
struct Recorder {
  char pad[0xc0];
  char cs[0x1c];                                          // +0xc0
  Array<Seg*> segs;                                       // +0xdc
  __forceinline int GetSeg(Key& key, Looked* lk) {
    Guard g(cs);
    int i = segs.Find(key);
    if (i == segs.capacity) {
      segs.Resize(i + 1);
      Seg**& arr = segs.data; Seg*& slot = arr[i];
      slot = Factory_CreateSegmentSet(4);
      arr[i]->Obj_SetRefPairAndAssign(&key, lk);
    }
    return i;
  }
  void Record(ResId* id, void* a2, int a3, void* a4, void* a5, int a6, void* a7, float a8);
};

void Recorder::Record(ResId* id, void* a2, int a3, void* a4, void* a5, int a6, void* a7, float a8) {
  if (id->a == g_nullResId.a && id->b == g_nullResId.b) return;

  Key key;
  key.a = 0;
  key.b = 0;
  ErrorLog log;
  Res* res = Resource_LoadAndPublish(id, &log);
  if (res == 0 || log.count > 0) return;
  key.a = res->ka;
  key.b = res->kb;
  Looked* lk = res->tbl.Table_LookupByHandle();
  int i = GetSeg(key, lk);
  Poke(lk);
  if (lk == lk) {  segs.data[i]->RingBuffer_PushSample(res, a2, a3, a4, a5, a6, a7, a8);
  return;
}
}
