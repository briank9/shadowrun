// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Adds a new tree of life, holds back essence of the caster and reports it.
// NAME: sr::TreeOfLife::AddObject
#define _SECURE_SCL 0
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
#include <list>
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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_tlsHeap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_tlsHeap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Record {
    unsigned key;
    int value;
    Record() : key(0) {}
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_tlsHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
typedef std::list<Record*, GameAlloc<Record*> > List;
struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct __declspec(align(16)) Matrix { float axes[9]; Vec3 pos; };
struct World {
    void* Find(const Vec3&, float, int);
};
struct Manager;
struct ManagerVT {
    void* pad[64];
    World* (__thiscall* GetWorld)(Manager*);
};
struct Manager { ManagerVT* vt; };
extern Manager* g_manager;
struct Orders {
    void ResolveAndForward(int, Obj*, int, int, int, int, int, int, void*, const WString&, int);
};
Orders* GetOrders();
struct ObjVT {
    void* pad[180];
    int (__thiscall* Evaluate)(Obj*, unsigned);
};
struct Obj {
    ObjVT* vt;
    char pad[0xc];
    unsigned first;
    char pad2[0x70];
    unsigned second;
};

namespace sr {
struct TreeOfLife;
struct Target;
struct TargetVT {
    void* pad0[35];
    Matrix* (__thiscall* GetMatrix)(Target*, Matrix*);
    void* pad1[99];
    void (__thiscall* Apply)(Target*, Obj*, TreeOfLife*);
};
struct Target {
    TargetVT* vt;
    unsigned key;
};
struct TreeOfLife {
    char pad[0x1c];
    unsigned hRef;
    char pad2[0x18];
    unsigned h38;
    char pad3[0x9c];
    List items;
    void vf33(Target*);
};

// FUNCTION: 0086eee0
void TreeOfLife::vf33(Target* target)
{
    Obj* owner;
    {
        volatile HandleEntry* p = &g_HandleTable[h38 & 0xffff];
        Obj* obj = p->obj;
        unsigned tag = p->tag;
        volatile HandleEntry entry;
        entry.obj = obj;
        unsigned check = h38;
        entry.tag = tag;
        unsigned __int64 a = entry.tag;
        unsigned __int64 b = check;
        if (a == b) owner = entry.obj;
        else owner = 0;
    }
    Obj* volatile ref;
    {
        volatile HandleEntry* p = &g_HandleTable[hRef & 0xffff];
        Obj* obj = p->obj;
        unsigned tag = p->tag;
        volatile HandleEntry entry;
        entry.obj = obj;
        unsigned check = hRef;
        entry.tag = tag;
        unsigned __int64 a = entry.tag;
        unsigned __int64 b = check;
        if (a == b) ref = entry.obj;
        else ref = 0;
    }
    target->vt->Apply(target, owner, this);
    Obj* r = ref;
    unsigned mask = (~r->first & r->second) | (~r->second & r->first);
    int value = owner->vt->Evaluate(owner, mask);
    Record* record = new Record;
    record->key = target->key;
    record->value = value;
    items.push_back(record);

    World* world = g_manager->vt->GetWorld(g_manager);
    Matrix matrix;
    Matrix* transform = target->vt->GetMatrix(target, &matrix);
    Vec3 pos;
    pos.x = transform->pos.x;
    pos.y = transform->pos.y;
    pos.z = transform->pos.z;
    void* hit = world->Find(pos, 0.0f, 0);
    if (!hit) hit = world->Find(pos, 1.0f, 0);
    GetOrders()->ResolveAndForward(0x20, owner, 0, -1, 0, -1, 0, 0, hit, WString(L""), 0);
}
}
