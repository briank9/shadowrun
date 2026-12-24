// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Groups the match types by map and marks the ones that the profile of the player prefers.
// NAME: CPublicMatch_Preferences::BuildMapTable
#define _SECURE_SCL 0
#include <map>
#include <vector>
#include <new>
#include <string.h>
#pragma intrinsic(wcscmp, memset)

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  void WString_Assign(const wchar_t*);
  WS(const wchar_t* value) { WString_Assign(value); }
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o);
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
};

typedef std::vector<int, GameAlloc<int> > Indices;
struct KeyLess { bool operator()(const WS& a, const WS& b) const { return wcscmp((wchar_t*)a.s, (wchar_t*)b.s) < 0; } };
typedef std::map<WS, Indices, KeyLess, GameAlloc<std::pair<const WS, Indices> > > Groups;

struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}

struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d1);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ResetSetValue2Invoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct Book { int Vec_CountDwords(); };
struct Sys {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual Book* GetBook();
};
extern Sys* g_sys;

struct String {
    char* s;
    void String_AssignCStr(const char*);
    String(const char* value) { String_AssignCStr(value); }
    long* Rc() const { return (long*)(s - 4); }
    ~String() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
};
struct Name {
    const char* s;
    const char* Get() const { return s; }
};
struct Obf {
    const wchar_t* DecodeFieldValue();
    char data[0x20];
};
struct Info {
    char pad[0x14];
    Name name;
    Name* NameField() { return &name; }
    char pad18[0xc];
    Obf key;
    int value;
    int Value() const { return value; }
};
struct Entry {
    char pad[0x18];
    Info* data;
};
struct StringVec {
    int fields[4];
    void push_back(const WS&);
};
struct NarrowVec {
    int fields[4];
    void push_back(const String&);
};
void IntToWString(WS*, int);

struct Options {
    char pad[0x58];
    Entry* entries[100];
    int count;
    char pad1ec[8];
    unsigned mask;
    int pad1f8;
    unsigned flags[4];
    Groups groups;
    StringVec keys;
    StringVec values;
    std::vector<bool> enabled;
    int mode;
    NarrowVec names;
    char pad260[0x24];
    int first, second, third;
    void Class_RebuildEntryList();
};

// FUNCTION: 0043c1c0
void Options::Class_RebuildEntryList()
{
    groups.clear();
    for (int i = 0; i < count; ++i) {
        WS key(entries[i]->data->key.DecodeFieldValue());
        Groups::iterator pos;
        pos = groups.find(key);
        if (pos == groups.end()) {
            groups[key].push_back(i);
            keys.push_back(key);
            WS value;
            IntToWString(&value, entries[i]->data->Value());
            values.push_back(value);
            String name(entries[i]->data->NameField()->Get());
            names.push_back(name);
        } else {
            pos->second.push_back(i);
        }
    }
    enabled.resize(count, true);
    int n = g_sys->GetBook()->Vec_CountDwords();
    for (int j = 0; j < n; ++j) {
        if ((1ui64 << j) & mask)
            enabled[j] = false;
    }
    if (flags[mode] & 1)
        Wrap_ResetSetValue2Invoke(first, 1);
    else
        Wrap_ResetSetValue2Invoke(first, 0);
    if (flags[mode] & 2)
        Wrap_ResetSetValue2Invoke(second, 1);
    else
        Wrap_ResetSetValue2Invoke(second, 0);
    if (flags[mode] & 4)
        Wrap_ResetSetValue2Invoke(third, 1);
    else
        Wrap_ResetSetValue2Invoke(third, 0);
}
