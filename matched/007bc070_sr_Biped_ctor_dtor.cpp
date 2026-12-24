// STATUS: MATCH
// DOES: [Characters] Destroys a character: lets go of its tech and magic, its lists and everything it carries.
// NAME: sr::Biped::~Biped
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                              // 0x11e86d8
namespace sr {
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Release();
};
struct Rel { virtual void v00(); virtual void Release(); };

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
  Hnd h;
  __forceinline ~Link() {
    if (owned) {
      owned = false;
      if (p) {
        p->Release();
        p = 0;
      }
    } else {
      Target* t = h.Get();
      if (t) {
        t->Release();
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
template<int Kind> struct Buffer {
    void* data;
    int count;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct BufferPair { Buffer<0> a, b; };
template<int Size> struct Element {
    char payload[Size];
    ~Element();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
template<int Size> struct ElementArray {
    Element<Size>* data;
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
    Iterator Erase(Iterator, Iterator);
    __forceinline ~Map() {
        Iterator first = {head->left}, last = {head};
        Erase(first, last);
        Deallocate(head);
        head = 0;
        count = 0;
    }
};
struct TargetArray {
    Target** entries;
    int count;
    ~TargetArray() { if (entries) Deallocate(entries); }
};
struct Node { Node* next; Node* prev; };
template<int Kind> struct List {
    int alloc;
    Node* head;
    int count;
    __forceinline ~List() {
        Node* p = head->next;
        head->next = head;
        head->prev = head;
        count = 0;
        while (p != head) {
            Node* next = p->next;
            Deallocate(p);
            p = next;
        }
        Deallocate(head);
        head = 0;
    }
};
struct Bitset { void ClearForKey(unsigned& index, unsigned& key); };
extern Bitset* g_bits;
}
namespace Generic {
class Obfuscated {
public:
    unsigned key;
    unsigned index;
    virtual ~Obfuscated() {}
};
template<class T> class ObfuscatedTypeOf : public Obfuscated {
public:
    __forceinline ~ObfuscatedTypeOf() { sr::g_bits->ClearForKey(index, key); }
};
}

namespace sr {
template<class T> struct Setting {
    int extra;
    bool enabled;
    Generic::ObfuscatedTypeOf<T> value;
    int reserved;
};
template<class Storage> struct RecordBuffer {
    int count, reserved;
    Storage storage;
};
struct Resource {
    char pad[0x50];
    Buffer<0> a, b;
    static void operator delete(void* p) { Deallocate(p); }
};
struct Base {
    virtual ~Base();
    char pad4[0x1c - 4];
    Hnd owner;
    char pad20[0x354 - 0x20];
};
class Biped : public Base {
public:
    Buffer<0> b354;
    Buffer<1> b35c;
    char pad364[0x37c - 0x364];
    TargetArray targets;
    char pad384[0x504 - 0x384];
    Buffer<3> b504;
    char pad50c[0x600 - 0x50c];
    Buffer<4> b600;
    char pad608[0x780 - 0x608];
    Buffer<5> b780, b788;
    int pad790;
    ElementArray<4> a794;
    Buffer<7> b79c;
    TargetArray b7a4;
    char pad7ac[0x7d8 - 0x7ac];
    RecordBuffer<ElementArray<24> > a7d8;
    RecordBuffer<Buffer<6> > b7e8;
    int pad7f8;
    Buffer<1> b7fc;
    char pad804[0x85c - 0x804];
    List<0> list85c;
    int pad868;
    ElementArray<8> a86c;
    char pad874[0x888 - 0x874];
    Buffer<4> b888;
    char pad890[0x8b0 - 0x890];
    Map<int> m1;
    char pad8bc[0x8ec - 0x8bc];
    Map<float> m2;
    char pad8f8[0x928 - 0x8f8];
    Setting<float> setting928;
    Setting<int> setting940, setting958;
    int pad970;
    List<1> list974;
    char pad980[0x9a8 - 0x980];
    String text;
    char pad9ac[0xba8 - 0x9ac];
    Vector vba8;
    char padbb8[0xbc4 - 0xbb8];
    Link link;
    char padbd0[0xd3c - 0xbd0];
    BufferPair d3c;
    char padd4c[0xd90 - 0xd4c];
    Buffer<9> bd90;
    char padd98[0xe7c - 0xd98];
    List<2> liste7c;
    char pade88[0xfac - 0xe88];
    Resource *left, *right;
    void ReleaseTableEntries();
    void ResetState(Target*);
    virtual ~Biped();
};

// FUNCTION: 007bc070
Biped::~Biped() {
    Target* target = owner.Get();
    ReleaseTableEntries();
    ResetState(target);
    for (int i = 0; i < targets.count; ++i)
        targets.entries[i]->Release();
    delete left;
    delete right;
}
}
