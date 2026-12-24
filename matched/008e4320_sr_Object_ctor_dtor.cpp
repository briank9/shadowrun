// STATUS: MATCH
// DOES: [Objects] Destroys an object with its effects, areas and animation states.
// NAME: sr::Object::~Object
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                              // 0x11e86d8
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
namespace sr {
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Release();
};
struct Rel { virtual void v00(); virtual void Release(); };
struct Handle {
  unsigned h;
  bool IsValid() const;
  Target* Get();                                   // 0x8db960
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

__forceinline bool Handle::IsValid() const {
  return Resolve(&g_HandleTable[h & 0xffff], h) != 0;
}

struct Link {
  bool owned;
  Rel* p;
  Hnd h;
  void Reset(int k);                               // 0x7fb8d0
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
struct ListNode { ListNode* next; ListNode* prev; int val; };
struct List {
  int al;
  ListNode* head;
  int size;
  ~List() { Tidy(); }
  void Tidy() {
    clear();
    Deallocate(head);
    head = 0;
  }
  void clear() {
    ListNode* p = head->next;
    head->next = head;
    head->prev = head;
    size = 0;
    for (ListNode* n; p != head; p = n) {
      n = p->next;
      Mem_FreeOrRelease(p, g_heap);
    }
  }
};

struct Entry {
    int id;
    String name;
    static void operator delete(void* p) { Deallocate(p); }
};

struct Entries {
    struct Iterator {
        Entries* owner;
        Entry** current;
        Entry** end;
    };

    int alloc;
    Entry** begin;
    Entry** end;
    Entry** limit;
    __declspec(noalias) void GetIterator(Iterator* it);
    ~Entries() {
        if (begin) Mem_FreeOrRelease(begin, g_heap);
        begin = 0;
        end = 0;
        limit = 0;
    }
};

struct HandleQueue {
    int data[4];
    void DrainAndRelease();
    ~HandleQueue();
};

struct Record {
    int data[6];
    ~Record();
};

struct Ref {
    unsigned id;
    ~Ref();
};

struct ArrayOwner {
    ~ArrayOwner();
    static void operator delete(void* p) { Deallocate(p); }
};

template<class T> struct Array {
    T* data;
    int count;
    ~Array() { if (data) delete[] data; }
};

struct Bitset {
    void ClearForKey(unsigned& index, unsigned& key);
};
extern Bitset* g_bitset;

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
    virtual ~ObfuscatedTypeOf() { sr::g_bitset->ClearForKey(index, key); }
};
}

namespace sr {
template<class T> struct Setting {
    int extra;
    bool enabled;
    Generic::ObfuscatedTypeOf<T> value;
    int reserved;
};
template<class T> struct RecordBuffer {
    int count, reserved;
    Array<T> storage;
};

class Object;
struct Manager {
    void Remove(Object*);
};
extern Manager* g_manager;

struct Base {
    virtual ~Base();
    char pad4[0xac - 4];
};

class Object : public Base {
public:
    HandleQueue queue;
    Link parent;
    char padC8[0xd4 - 0xc8];
    Entries entries;
    char padE4[0x140 - 0xe4];
    Array<int> a, b;
    Array<String> names;
    Array<unsigned> c;
    Array<Target*> d, targets;
    char pad170[0x238 - 0x170];
    Hnd owner;
    ArrayOwner* arrays;
    Array<Ref> refs;
    RecordBuffer<Record> records;
    RecordBuffer<int> e;
    RecordBuffer<unsigned> f;
    char pad278[0x284 - 0x278];
    Setting<float> keyA, keyB;
    List list;
    char pad2c0[0x2d8 - 0x2c0];
    bool active;
    Handle target;
    char pad2e0[0x308 - 0x2e0];
    Link link;
    char pad314[0x328 - 0x314];
    String nameA, nameB;
    void ResetAndNotifyTarget();
    virtual ~Object();
};

// FUNCTION: 008e4320
Object::~Object()
{
    delete arrays;
    parent.Reset(1);
    Target* t = owner.Get();
    if (t) t->Release();
    queue.DrainAndRelease();
    if (target.IsValid())
        target.Get()->Release();

    for (int i = 0; i < targets.count; ++i)
        targets.data[i]->Release();

    Entries::Iterator it;
    entries.GetIterator(&it);
    while (it.current != it.end)
        delete *it.current++;

    if (active)
        ResetAndNotifyTarget();
    if (g_manager)
        g_manager->Remove(this);
}
}
