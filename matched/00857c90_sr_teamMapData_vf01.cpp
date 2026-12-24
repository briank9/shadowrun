// STATUS: MATCH
// DOES: [AI] Loads the plans that bot teams have for a map.
// NAME: sr::teamMapData::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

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

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);
};
struct Header { int pad[3]; int version; };
struct Table;
extern Table* g_teamMapTable;
struct Key {
    unsigned value;
    Key(const Key&, const Table*);
};
struct Item;
struct Entry;
struct Pair {
    void* name;
    int values[7];
    void* text;
    int flags, index;
    Pair();
    ~Pair();
};
extern int g_itemClass, g_entryClass;
void* Serial_CreateObjectFromClass(Stream*, Header*, int, int);
void Stream_ReadPair(Stream*, Pair*);

namespace sr {
struct Base {
    char pad[0xc];
    void vf01(Stream*, const Key&, Header*);
};
struct teamMapData : Base {
    std::vector<Item*, GameAlloc<Item*> > v0c;
    Item *f1c, *f20, *f24, *f28, *f2c;
    std::vector<Entry*, GameAlloc<Entry*> > v30, v40, v50, v60;
    void vf01(Stream* s, const Key& key, Header* h);
};

// FUNCTION: 00857c90
void teamMapData::vf01(Stream* s, const Key& key, Header* h) {
    Base::vf01(s, Key(key, g_teamMapTable), h);
    if (h->version > 0) return;
    int n;
    s->Read(&n, 4);
    v0c.reserve(n);
    for (int i = 0; i < n; ++i) {
        Item* o = (Item*)Serial_CreateObjectFromClass(s, h, 4, g_itemClass);
        v0c.push_back(o);
    }
    f1c = (Item*)Serial_CreateObjectFromClass(s, h, 4, g_itemClass);
    f20 = (Item*)Serial_CreateObjectFromClass(s, h, 4, g_itemClass);
    f24 = (Item*)Serial_CreateObjectFromClass(s, h, 4, g_itemClass);
    f28 = (Item*)Serial_CreateObjectFromClass(s, h, 4, g_itemClass);
    f2c = (Item*)Serial_CreateObjectFromClass(s, h, 4, g_itemClass);
    s->Read(&n, 4);
    v30.reserve(n);
    for (int i = 0; i < n; ++i) {
        Entry* o = (Entry*)Serial_CreateObjectFromClass(s, h, 4, g_entryClass);
        v30.push_back(o);
    }
    s->Read(&n, 4);
    v40.reserve(n);
    for (int i = 0; i < n; ++i) {
        Entry* o = (Entry*)Serial_CreateObjectFromClass(s, h, 4, g_entryClass);
        v40.push_back(o);
    }
    if ((key.value & 0xfff00000) < 0x100000) return;
    s->Read(&n, 4);
    v50.reserve(n);
    for (int i = 0; i < n; ++i) {
        Entry* o = (Entry*)Serial_CreateObjectFromClass(s, h, 4, g_entryClass);
        v50.push_back(o);
    }
    s->Read(&n, 4);
    v60.reserve(n);
    for (int i = 0; i < n; ++i) {
        Entry* o = (Entry*)Serial_CreateObjectFromClass(s, h, 4, g_entryClass);
        v60.push_back(o);
    }
    if ((key.value & 0xfff00000) >= 0x200000) return;
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
        Pair discard;
        Stream_ReadPair(s, &discard);
    }
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
        Pair discard;
        Stream_ReadPair(s, &discard);
    }
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
        Pair discard;
        Stream_ReadPair(s, &discard);
    }
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
        Pair discard;
        Stream_ReadPair(s, &discard);
    }
}
}
