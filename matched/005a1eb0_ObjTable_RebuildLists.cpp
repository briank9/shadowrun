// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Links the areas of a mission to the areas next to them, which the files give by name.
// NAME: gaia::gaiaMission::LinkAreas
#define _SECURE_SCL 0
#include <string.h>
#pragma intrinsic(wcscmp)
#include <map>
#include <new>
#include <vector>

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
struct WStr {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WStr(const WStr& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WStr() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); }
};
struct WLess {
    WLess() {}
    bool operator()(const WStr& a, const WStr& b) const { return wcscmp(a.s, b.s) < 0; }
};

struct Object;
struct HandleEntry { Object* ptr; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Object* ptr = q->ptr;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.ptr = ptr;
    unsigned check = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = check;
    if (a == b) return entry.ptr;
    return 0;
}

struct Link {
    unsigned handle;
    int rest[2];
    void operator=(Object* obj);
};
struct Object {
    int pad;
    unsigned handle;
    int pad08;
    WStr name;
    char pad10[0xa4 - 0x10];
    WStr* keys;
    int keyCount;
    Link* links;
};
inline void Link::operator=(Object* obj)
{
    if (obj) handle = obj->handle;
    else handle = 0;
}
typedef std::map<WStr, Object*, WLess, GameAlloc<std::pair<const WStr, Object*> > > Names;
typedef std::vector<unsigned, GameAlloc<unsigned> > Handles;

// FUNCTION: 005a1eb0
void ObjTable_RebuildLists(Handles* lists)
{
    Names names;
    for (int i = 0; i < 8; ++i) {
        Handles& handles = lists[i];
        Handles::iterator it = handles.begin();
        Handles::iterator last = handles.end();
        for (; it != last; ++it) {
            Object* obj = Resolve(*it);
            names[obj->name] = obj;
        }
        Names::iterator end = names.end();
        it = handles.begin();
        last = handles.end();
        for (; it != last; ++it) {
            Object* obj = Resolve(*it);
            int n = obj->keyCount;
            for (int j = 0; j < n; ++j) {
                Names::iterator found = names.find(obj->keys[j]);
                if (found != end)
                    obj->links[j] = found->second;
            }
        }
        names.clear();
    }
}
