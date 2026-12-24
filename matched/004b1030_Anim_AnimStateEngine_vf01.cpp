// STATUS: MATCH
// DOES: [Animation] Loads the states and transitions of an animation engine from a file.
// NAME: Anim::AnimStateEngine::Load
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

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
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* p, int n);
};
struct Desc { char pad_0[0xc]; int depth; };
struct Version { unsigned id; Version(const Version& src, int table); };   // 0x48dec0
extern int g_table;                                  // 0x1277a2c
extern int g_item;           // 0x12779d4
extern int g_state;          // 0x12779d8
extern int g_transition;     // 0x12779dc

struct AnimItem {
  char pad[0x20];
  void* owner;
};
struct ItemPtr {
  AnimItem* ptr;
  static void* operator new[](unsigned bytes, AllocDesc& desc);    // 0x4010e1
};

void __stdcall SetTlsHeap(void* heap);                               // 0x4663b0
AnimItem* Archive_CreateClassInstance(Stream*, Desc*, int);          // 0x4b85c0

namespace Anim {
struct AnimStateEngine {
  virtual void vf00();
  virtual void vf01(Stream* s, const Version& ver, Desc* ctx);
  void Load(Stream*, const Version&, Desc*);  // 0x46d8a0
  void* owner;
  char pad8[0x2c - 8];
  Array<ItemPtr> items;
  Array<AnimItem*> states;
  Array<AnimItem*> otherStates;
  Array<AnimItem*> transitions;
  void* heap;
};

// FUNCTION: 004b1030
void AnimStateEngine::vf01(Stream* s, const Version& ver, Desc* ctx)
{
  int count;
  Load(s, Version(ver, g_table), ctx);
  if (ctx->depth <= 0) {
    s->Read(&count, 4);
    items.Resize(count);
    for (int i = 0; i < count; ++i) {
      SetTlsHeap(heap);
      AnimItem* item = Archive_CreateClassInstance(s, ctx, g_item);
      SetTlsHeap(0);
      items.data[i].ptr = item;
      item->owner = owner;
    }
    s->Read(&count, 4);
    states.Resize(count);
    for (int i = 0; i < count; ++i) {
      SetTlsHeap(heap);
      AnimItem* item = Archive_CreateClassInstance(s, ctx, g_state);
      SetTlsHeap(0);
      states.data[i] = item;
      item->owner = owner;
    }
    s->Read(&count, 4);
    otherStates.Resize(count);
    for (int i = 0; i < count; ++i) {
      SetTlsHeap(heap);
      AnimItem* item = Archive_CreateClassInstance(s, ctx, g_state);
      SetTlsHeap(0);
      otherStates.data[i] = item;
      item->owner = owner;
    }
    s->Read(&count, 4);
    transitions.Resize(count);
    for (int i = 0; i < count; ++i) {
      SetTlsHeap(heap);
      AnimItem* item = Archive_CreateClassInstance(s, ctx, g_transition);
      SetTlsHeap(0);
      transitions.data[i] = item;
      item->owner = owner;
    }
  }
}
}
