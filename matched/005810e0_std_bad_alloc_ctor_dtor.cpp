// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Notes one texture sampler of a shader with its notes for the artists, such as the standard file and the texture coordinates.
// NAME: ShaderDescription::AddSampler
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_tlsHeap;   // 0x01279910
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int bytes, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct NS { char* s;
  void Assign(const char* p);
  NS(const char* p) { Assign(p); }
  long* Rc() const { return (long*)(s - 4); }
  ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); } };

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  WS& operator=(const WS& o) {
      if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); }
      s = o.s;
      if (s != 0) { long* ref = Rc(); InterlockedIncrement(ref); }
      return *this;
  }
  void ToLower();
  wchar_t* Get() const { return s; }
};
WS String_AssignFromUtf8(const NS& src);

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& v) { int i = count; SetCount(i + 1); arr.data[i] = v; return i; }
};

extern "C" __declspec(dllimport) wchar_t* __cdecl wcsstr(wchar_t*, const wchar_t*);
struct Query;
struct ParamInfo {
    int fields[11];
    void Get(Query* q, int id);
    const char* Name();
};
struct ParamDesc {
    WS name;
    WS description;
    int id;
    int entry;
    WS baseFileName;
    WS defaultFile;
    WS stackDefinition;
    int stackMask;
    int defaultUV;
    int patchIndex;
    WS formatHint;
    int matches;
    ParamDesc() throw() {}
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
int Items_FindByStrAndType(Query* q, const WS& name);
void Lookup_TestIdValid(Query*, ParamInfo*, int, const char*, WS*);
void CheckFieldAndLookup(Query*, ParamInfo*, int, const char*, int*);

struct ParamTable {
    char pad0[0x10];
    Vec<ParamDesc*> items;
    __declspec(noalias) int Dispatch_ForEachChildVirtual(Query*, int*);
    void RegisterEnum(Query* q, int id);
};

// FUNCTION: 005810e0
void ParamTable::RegisterEnum(Query* q, int id)
{
    int matches = Dispatch_ForEachChildVirtual(q, &id);
    if (!matches) return;
    int key = id;
    ParamInfo info;
    info.Get(q, key);
    ParamDesc* d = new ParamDesc;
    d->id = key;
    d->name = String_AssignFromUtf8(NS(info.Name()));
    d->name.ToLower();
    wchar_t* suffix = wcsstr(d->name.Get(), L"__");
    if (suffix) *suffix = 0;
    d->defaultUV = 0;
    d->patchIndex = -1;
    d->stackMask = 15;
    d->matches = matches;
    d->entry = Items_FindByStrAndType(q, d->name);
    if (d->entry) {
        ParamInfo entry;
        entry.Get(q, d->entry);
        Lookup_TestIdValid(q, &entry, d->entry, "description", &d->description);
        Lookup_TestIdValid(q, &entry, d->entry, "baseFileName", &d->baseFileName);
        Lookup_TestIdValid(q, &entry, d->entry, "defaultFile", &d->defaultFile);
        Lookup_TestIdValid(q, &entry, d->entry, "stackDefinition", &d->stackDefinition);
        CheckFieldAndLookup(q, &entry, d->entry, "stackMask", &d->stackMask);
        CheckFieldAndLookup(q, &entry, d->entry, "defaultUV", &d->defaultUV);
        CheckFieldAndLookup(q, &entry, d->entry, "UVPatchingIndex", &d->patchIndex);
        Lookup_TestIdValid(q, &entry, d->entry, "formatHint", &d->formatHint);
    }
    items.PushBack(d);
}
