// STATUS: MATCH
// DOES: [Weapons] Destroys a weapon, takes it from its carrier and removes its ammunition.
// NAME: sr::Weapon::~Weapon
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                              // 0x11e86d8
namespace sr {
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void V1c();
  void Detach(void*, int);
};
struct Rel { virtual void v00(); virtual void Release(); };
struct Handle {
  unsigned h;
  Target* Get();                                   // 0x6a4f30
};

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Target* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };

struct Link {
  bool owned;
  Rel* p;
  Handle h;
  void Reset(int k);                               // 0x7fb8d0
  ~Link() {
    if (owned) {
      owned = false;
      if (p) {
        p->Release();
        p = 0;
      }
    } else {
      Target* t = h.Get();
      if (t) {
        t->V1c();
        h.h = 0;
      }
    }
  }
};

template<class T> __forceinline void Deallocate(T* p) { Mem_FreeOrRelease(p, g_heap); }
struct String {
    wchar_t* text;
    ~String() {
        if (text && InterlockedDecrement((long*)text - 1) == 0)
            Deallocate((long*)text - 1);
    }
};
struct Buffer {
    void* data;
    int count;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct BufferPair { Buffer a, b; };
struct Element {
    void* data;
    ~Element();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ElementArray {
    Element* data;
    int count;
    ~ElementArray() { delete[] data; }
};
struct Vector {
    int alloc;
    void* begin;
    void* end;
    void* limit;
    ~Vector() {
        if (begin) Mem_FreeOrRelease(begin, g_heap);
        begin = 0;
        end = 0;
        limit = 0;
    }
};
template<class T> struct Map {
    struct Node { Node* left; };
    struct Iterator { Node* node; };
    int alloc;
    Node* head;
    int count;
    int pad[2];
    Iterator Erase(Iterator, Iterator);
    ~Map() {
        Iterator first = {head->left}, last = {head};
        Erase(first, last);
        Deallocate(head);
        head = 0;
        count = 0;
    }
};
struct State {
    char pad[0x24];
    ~State();
};
struct Base {
    virtual ~Base();
    char pad4[0x350 - 4];
};
struct Weapon : Base {
    String name;
    char pad354[0x3a8 - 0x354];
    Vector items;
    char pad3b8[12];
    ElementArray elementsA;
    Buffer a, b;
    ElementArray elementsB;
    Buffer c, d;
    char pad3f4[0x440 - 0x3f4];
    Link link;
    Hnd owner;
    char pad450[0x18];
    Buffer e;
    char pad470[8];
    BufferPair pair;
    char pad488[12];
    State state;
    Map<int> mapA;
    Map<float> mapB;
    int pad4e0;
    Buffer f;
    int pad4ec;
    Buffer g;
    int pad4f8;
    Buffer h;
    char pad504[0x10];
    Link parent;
    char pad520[12];
    Link aLink, bLink, cLink;
    virtual ~Weapon();
    void Reset(bool);
};

// FUNCTION: 00899020
Weapon::~Weapon()
{
    Target* target = owner.Get();
    if (target) target->Detach(this, 0);
    Target* other = Resolve(&g_HandleTable[link.h.h & 0xffff], link.h.h);
    if (other) other->V1c();
    Reset(true);
    aLink.Reset(1);
    bLink.Reset(1);
    cLink.Reset(1);
}
}
