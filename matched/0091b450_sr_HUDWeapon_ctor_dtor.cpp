// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Destructor of the weapon and ammo panel: releases the pictures of all weapons.
#define _SECURE_SCL 0
#include <map>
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

struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
typedef std::vector<Resource*, GameAlloc<Resource*> > Resources;

template<class T>
struct ResourceMap : std::map<unsigned, T*, std::less<unsigned>, GameAlloc<std::pair<const unsigned, T*> > > {
    unsigned x, y;
    struct Range {
        ResourceMap* owner;
        iterator cur, last;
    };
    struct RangeStorage { void* ptr[3]; };
    Range& Begin(RangeStorage&);
};

struct ResourceGroup {
    static void operator delete(void* p) throw() { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct GroupA : ResourceGroup {
    unsigned f0, f4;
    Resources items;
};
struct GroupB : ResourceGroup {
    unsigned f0;
    Resources items;
};

namespace sr {
struct HUDElement {
    virtual ~HUDElement();
    char pad[0xe0 - 4];
};
struct HUDWeapon : HUDElement {
    float colors[3][4];
    unsigned f110;
    Resources items;
    ResourceMap<GroupA> groupsA;
    ResourceMap<GroupB> groupsB;
    ResourceMap<Resource> resourcesA;
    ResourceMap<Resource> resourcesB;
    virtual ~HUDWeapon();
};

// FUNCTION: 0091b450
HUDWeapon::~HUDWeapon()
{
    for (unsigned i = 0; i < items.size(); ++i)
        items[i]->Release();

    {
        ResourceMap<GroupA>::RangeStorage tmp;
        ResourceMap<GroupA>::Range& range = groupsA.Begin(tmp);
        if (range.owner) {
            ResourceMap<GroupA>::iterator end = range.owner->end();
            for (ResourceMap<GroupA>::iterator it = range.cur; it != end; ++it) {
                GroupA* group = it->second;
                for (unsigned j = 0; j < group->items.size(); ++j)
                    group->items[j]->Release();
                delete group;
            }
        }
    }

    {
        ResourceMap<GroupB>::RangeStorage tmp;
        ResourceMap<GroupB>::Range& range = groupsB.Begin(tmp);
        if (range.owner) {
            ResourceMap<GroupB>::iterator end = range.owner->end();
            for (ResourceMap<GroupB>::iterator it = range.cur; it != end; ++it) {
                GroupB* group = it->second;
                for (unsigned j = 0; j < group->items.size(); ++j)
                    group->items[j]->Release();
                delete group;
            }
        }
    }

    {
        ResourceMap<Resource>::RangeStorage tmp;
        ResourceMap<Resource>::Range& range = resourcesA.Begin(tmp);
        if (range.owner) {
            ResourceMap<Resource>::iterator end = range.owner->end();
            for (ResourceMap<Resource>::iterator it = range.cur; it != end; ++it) {
                it->second->Release();
            }
        }
    }

    {
        ResourceMap<Resource>::RangeStorage tmp;
        ResourceMap<Resource>::Range& range = resourcesB.Begin(tmp);
        if (range.owner) {
            ResourceMap<Resource>::iterator end = range.owner->end();
            for (ResourceMap<Resource>::iterator it = range.cur; it != end; ++it) {
                it->second->Release();
            }
        }
    }
}
}
